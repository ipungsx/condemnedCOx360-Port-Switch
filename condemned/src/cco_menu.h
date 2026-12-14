#pragma once

// The port's graphics options menu: ZL + ZR + Minus opens it over the game (cco_menu.cpp).

#include <rex/x360/render_hooks.h>

namespace rex {
class Runtime;
}

namespace cco::menu {

// The saved choices (cco_opciones.toml next to the NRO), applied over cco.toml. Called before the cvars are final:
// the GPU clock and the texture filtering only take effect at start.
void CargarOpciones();

// Resolves cco_idioma (0 = Switch system language, or explicit Multi-5 ID) and sets user_language.
void AplicarIdioma();

// Puts the menu on the controller (the game sees the controller idle while it is open).
void Instalar();

// Applies single-tile 1x rendering mode and live LithTech engine CVARs (FPS limit, view distance, model LOD).
void AplicarOpcionesJuego(rex::Runtime* runtime);

// The renderer's image settings from the menu: FXAA, brightness and gamma in the output pass.
rex::x360::RenderHooks& Hooks();

}  // namespace cco::menu
