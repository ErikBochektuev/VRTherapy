# LumioLab Rain (Free Sample) - Unreal Engine 5.8

Rain that feels wet, not just falling lines:

- **Rain streaks**, about 9,000 drops around the camera, each a little different in brightness and length, with a brighter core
- **Rain stops at cover.** Drops end on roofs, rocks and tree tops, not through them
- **Splashes** where drops land
- **Ground soaks over time.** Surfaces darken and turn glossy as rain goes on, then dry out slowly after it stops
- **Puddles** form on flat ground, reflect the sky and show ripple rings while it rains
- **Rain sound loop** that follows the rain strength
- One call from Blueprint or C++: `SetRain(Amount, Seconds)`

The rain actor never changes your sky, lights, fog or exposure. Made from code. C++ code plugin for Win64, Mac and Linux.

## Quick start

1. Copy the `LumioRain` folder into your project's `Plugins` folder (create it if needed) and open the project. If the project has no C++ code yet, Unreal asks to build the plugin: click Yes.
2. Make sure **LumioLab Rain (Free Sample)** is enabled in Edit > Plugins.
3. Drag **LumioLab Rain** from the Place Actors panel (search "LumioLab Rain") into your level.
4. In its details panel, add your level actors to **Apply Surfaces To**, or tick **Apply Surfaces To Whole Level**, so your meshes get wet.
5. Press Play.

Blueprint: get the actor with **Get Lumio Rain**, then call **Set Rain**.

A placed actor saves references to the plugin's materials, mesh and sound with your level, so they are packaged with your game.
If you only spawn the actor at runtime and never place it in a level, add `/LumioRain` to Project Settings > Packaging > Additional Asset Directories to Cook.

```cpp
#include "LumioRain.h"

ALumioRain* Rain = ALumioRain::GetLumioRain(this);
Rain->SetRain(1.f, 5.f);   // downpour, fading in over 5 seconds
Rain->SetRain(0.2f);       // drizzle (uses Fade Seconds)
Rain->SetRain(0.f);        // stop; the ground keeps drying for a while
if (Rain->IsRaining()) { /* ... */ }
float Wet = Rain->Wetness; // 0 dry .. 1 soaked, handy for footstep sounds
```

`OnRainChanged` fires whenever `SetRain` is called. `SetWetness(0)` dries the ground at once.

## Which meshes get puddles?

`ApplySurfaces` switches the materials of static meshes to the rain surface material, keeping their base colour texture and tint.
The kind of surface is picked from actor and mesh names:

| Name contains | Kind | Effect |
|---|---|---|
| ground, path, floor, terrain, road | ground | puddles with ripples, darkens a lot (porosity 0.75) |
| grass, flower, fern, bush, tree, pine | plant | light soak (porosity 0.4) |
| anything else | static | darkens and shines (porosity 0.6) |

To choose yourself, add an actor tag `LR_Ground`, `LR_Plant` or `LR_Static`.
Call **Apply Surfaces** (on the actor) or **Apply To Actor** (function library) for anything you spawn later.

You can also use the material directly: make a material instance of `M_LR_Surface` and set **BaseColorTexture**, **Tint**, **Roughness**, **Porosity** and **Puddles** (1 on walkable ground).

Your own materials can read the shared values from `MPC_LumioRain`:

| Parameter | Meaning |
|---|---|
| LR_Wetness | 0 dry .. 1 soaked |
| LR_Rain | current rain amount 0..1 |
| LR_Time | rain clock in seconds |

## Settings

| Setting | What it does |
|---|---|
| Start Rain | Rain amount when the level starts (0-1); the ground starts that wet too |
| Fade Seconds | Default blend time for `SetRain` |
| Wet Seconds / Dry Seconds | How fast the ground soaks (25 s) and dries (90 s) |
| Wind Tilt | Constant slant of the rain |
| Brightness | Brightness of streaks and splashes; lower it at night |
| Rain Occlusion | Stops rain under cover (a small top-down depth capture around the camera); splashes need it on |
| Preview In Editor | Animates the rain in the editor viewport |
| Rain Loop / Volume | The rain sound and its volume |

Puddles look best with Lumen reflections (the default in new projects) and work with any lighting setup.

## Demo

Open `/LumioRain/Demo/Maps/LumioRainDemo` and press Play.
Drag to orbit, wheel to zoom, R toggles rain, 1-4 sets strength, D dries the ground, or click the buttons.
The demo map has its own overcast sky, fog, dim sun and campfire light; the rain actor does not need them.
The demo scenery uses pieces from the LumioLab Stylized Nature Kit.

## Licence

See LICENSE.txt.
