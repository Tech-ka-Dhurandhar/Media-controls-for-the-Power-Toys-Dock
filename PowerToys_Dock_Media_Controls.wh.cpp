// ==WindhawkMod==
// @id              powertoys-dock-media-controls
// @name            PowerToys Dock Media Controls
// @description     Integrates a Fluent Design media player directly into the PowerToys Command Palette Dock. Features album art, scrolling text, transport buttons, audio visualizer, interactive timeline, dropdown mini player flyout, and session switching.
// @version         0.3.0
// @author          Custom (Ported & adapted from Taskbar Fluent Media Player)
// @github          https://github.com/microsoft/PowerToys
// @include         Microsoft.CmdPal.UI.exe
// @include         PowerToys.exe
// @architecture    x86-64
// @compilerOptions -lole32 -loleaut32 -lruntimeobject -lgdiplus -luser32 -lgdi32 -ldwmapi -lshlwapi -lshcore -lmmdevapi -lpropsys -ladvapi32 -lshell32 -luuid
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# PowerToys Dock Media Controls

Adds a modern, Windows 11 Fluent Design media player to the **PowerToys Command Palette Dock**.

### Key Features:
* **Deep Dock Integration:** Seamlessly attaches to the PowerToys Dock on any screen edge (Top, Bottom, Left, or Right) with Center, Left, or Right alignment.
* **Fluent Design & Adaptive Tint:** Features rounded pill styling, dynamic album art color extraction, blurred cover tint, smooth hover highlights, and subtle bottom progress bar.
* **Full Media Control:** Play/Pause, Previous, Next, Rewind 5s, Forward 5s, Shuffle, Repeat, and Session switching.
* **Dropdown Mini Player Flyout:** Click the player to drop down an interactive Flyout with large album cover, interactive timeline scrubber, playback controls, and a clickable **Active Media Sessions** list.
* **Audio Spectrum Visualizer:** Real-time animated audio bars with multiple shapes (Mirror, Mountain, Stereo, Wave, Breathe) and dynamic album color sync.
* **Track Title & Artist:** Scrolling text with Bounce and Loop modes, custom fonts, and fallback placeholders.
* **Mouse Interactions:** Scroll the mouse wheel to adjust system volume, seek +/- 5s, or switch tracks. Right-click for context menu.
* **Smart Auto-Hide:** Automatically hides when no media is playing, during fullscreen games/apps, or after an idle timeout.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- themeMode: system
  $name: Color Theme Mode
  $description: Controls the light/dark appearance of the dock media player and flyout. Set to system to match Windows automatically.
  $options:
  - system: Follow Windows System Theme
  - dark: Dark Theme (OLED / Obsidian)
  - light: Light Theme (Pure White / Soft Slate)
- attachToScreenEdge: true
  $name: Attach Flush to Screen Edge (Dynamic Island)
  $description: Removes the space between the screen edge and the media control area so it sits seamlessly against the edge.
- islandStyle: notch
  $name: Dynamic Island Shape
  $options:
  - notch: Connected to Screen Edge (Apple Notch / Island)
  - pill: Floating Capsule Pill (Flush to Edge)
- dockAlignment: center
  $name: Position in Dock
  $options:
  - center: Center of Dock
  - left: Left / Start edge
  - right: Right / End edge
- horizontalOffset: 0
  $name: Horizontal Offset (px)
- verticalOffset: 4
  $name: Vertical Offset (px)
- playerWidth: 290
  $name: Player Width (px)
- playerHeight: 40
  $name: Player Height (px)
- dockFontFamily: "Segoe UI Variable Display"
  $name: Dock Player Font Family
  $description: Font family used for song title in the dock player (e.g. Segoe UI Variable Display, Segoe UI, Aptos, Arial, Cascadia Code).
- dockTitleFontSize: 18
  $name: Dock Song Title Font Size (px)
  $description: Text size in pixels for the song title in the dock player (8 - 32 px).
- dockTitleFontWeight: bold
  $name: Dock Song Title Font Weight
  $options:
  - bold: Bold
  - semibold: Semi-Bold
  - regular: Regular
- dockArtistFontWeight: regular
  $name: Dock Artist Font Weight
  $options:
  - regular: Regular
  - semibold: Semi-Bold
  - bold: Bold
- cornerRadius: 10
  $name: Corner Radius (px)
- dynamicIslandAnimations: true
  $name: Enable Dynamic Island Fluid Animations
  $description: Enables smooth hover expansion, lively Apple-style audio waveform, album pulse, and spring physics.
- autoSwitchSession: true
  $name: Auto-switch to active media session
  $description: Automatically switches to whichever media session starts playing.
- bgStyle: solid
  $name: Background Style
  $options:
  - dynamic_island: Apple Dynamic Island (OLED Black + Ambient Glow)
  - album_blur: Dynamic Album Art Tint
  - acrylic: Fluent Dark Acrylic
  - solid: Solid Dark
  - gradient: Fluent Gradient
  - transparent: Transparent
- bgOpacity: 235
  $name: Background Opacity (0-255)
- showAlbumArt: true
  $name: Show Album Art
- artCornerRadius: 6
  $name: Album Art Corner Radius (px)
- showPauseOverlay: true
  $name: Show Pause Overlay on Album Art
- showBottomProgressBar: true
  $name: Show Bottom Track Progress Line
- showPrevBtn: true
  $name: Show Previous Button
- showPlayPauseBtn: true
  $name: Show Play/Pause Button
- showNextBtn: true
  $name: Show Next Button
- showShuffleBtn: false
  $name: Show Shuffle Button
- showRepeatBtn: false
  $name: Show Repeat Button
- showRewindBtn: false
  $name: Show Rewind 5s Button
- showForwardBtn: false
  $name: Show Forward 5s Button
- buttonIconStyle: fluent
  $name: Button Icon Font
  $options:
  - fluent: Segoe Fluent Icons
  - mdl2: Segoe MDL2 Assets
- showTrackArtist: true
  $name: Show Artist Name
- scrollMode: bounce
  $name: Text Scroll Mode
  $options:
  - bounce: Bounce (Back and forth)
  - loop: Loop (Continuous)
- scrollSpeed: 2
  $name: Scroll Speed (1-5)
- noMediaTitle: "No Media Playing"
  $name: Title when idle
- noMediaArtist: "Play a track to begin"
  $name: Artist when idle
- showVisualizer: true
  $name: Enable Audio Visualizer
- visualizerShape: mirror
  $name: Visualizer Shape
  $options:
  - mirror: Center Mirror
  - mountain: Mountain Peak
  - stereo: Stereo
  - wave: Sine Wave
  - breathe: Breathe Pulse
- visualizerColorMode: dynamic_album
  $name: Visualizer Color Mode
  $options:
  - dynamic_album: Dynamic Album Art Color
  - accent: Fluent Cyan Accent
  - white: Crisp White
- visualizerBarCount: 6
  $name: Number of Visualizer Bars (3-12)
- flyoutWidth: 320
  $name: Flyout Width (px)
- showSessionList: true
  $name: Show Active Sessions List in Flyout
- clickAction: open_flyout
  $name: Single Click Action
  $options:
  - open_flyout: Toggle Mini Player Flyout
  - play_pause: Play / Pause
  - switch_session: Switch Active Media Session
- wheelAction: volume
  $name: Mouse Wheel Action
  $options:
  - volume: Adjust System Volume
  - app_volume: Adjust App Volume
  - seek: Seek Track (+/- 5s)
  - switch_tracks: Next / Previous Track
- hideWhenNoMedia: false
  $name: Hide Player When No Media Exists
- hideInFullscreen: true
  $name: Hide in Fullscreen Applications
- idleTimeoutSec: 0
  $name: Hide when paused after idle seconds (0 = disabled)
- flyoutCornerRadius: 12
  $name: Flyout Card Curvature / Corner Radius (px)
  $description: Corner roundness of the mini player card (e.g. 0 for sharp, 12 for standard, 20 for extra round).
- flyoutThumbCornerRadius: 15
  $name: Flyout Thumbnail Corner Radius (px)
  $description: Corner roundness of the album / video thumbnail cover.
- flyoutThumbShape: square
  $name: Flyout Thumbnail Shape
  $options:
  - square: Square (1:1 Album Art style)
  - rectangle: Rectangle (16:9 Video style)
- flyoutFontFamily: "Segoe UI Variable Display"
  $name: Flyout Font Family
  $description: Font family used for song title, artist, and time displays (e.g. Segoe UI Variable Display, Segoe UI, Aptos, Arial).
- flyoutTitleFontSize: 24
  $name: Flyout Song Title Font Size (pt)
- flyoutArtistFontSize: 17
  $name: Flyout Artist Font Size (pt)
- flyoutTimeFontSize: 12
  $name: Flyout Timeline Numbers Font Size (pt)
- flyoutHeaderFontSize: 12
  $name: Flyout App Header Font Size (pt)
*/
// ==/WindhawkModSettings==

#undef GetCurrentTime
#include <windows.h>
#include <windowsx.h>
#include <objidl.h>
#include <shlwapi.h>
#include <shlobj.h>
#include <gdiplus.h>
#include <dwmapi.h>
#include <mmdeviceapi.h>
#include <endpointvolume.h>
#include <audiopolicy.h>
#include <propsys.h>

// Explicitly define PKEY_AppUserModel_ID locally so it compiles and links cleanly in all environments without missing linker symbols
static const PROPERTYKEY kPKey_AppUserModel_ID = {
    { 0x9F4C2855, 0x9F79, 0x4B39, { 0xA8, 0xD0, 0xE1, 0xD4, 0x2D, 0xE1, 0xD5, 0xF3 } },
    5
};

#include <string>
#include <vector>
#include <thread>
#include <atomic>
#include <mutex>
#include <cmath>
#include <algorithm>
#include <chrono>

#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.Media.Control.h>
#include <winrt/Windows.Storage.Streams.h>

using namespace Gdiplus;
using namespace winrt::Windows::Media::Control;
using namespace winrt::Windows::Storage::Streams;

// ---------------------------------------------------------------------------
// Data Models
// ---------------------------------------------------------------------------

struct SessionInfoItem {
    std::wstring id;
    std::wstring appName;
    std::wstring title;
    std::wstring artist;
    bool isPlaying = false;
    bool isCurrent = false;
};

struct CurrentMediaState {
    bool hasSession = false;
    std::wstring title = L"No Media Playing";
    std::wstring artist = L"Play a track to begin";
    std::wstring aumid = L"";
    bool isPlaying = false;
    bool isShuffle = false;
    int repeatMode = 0; // 0=None, 1=Track, 2=List
    double posSec = 0.0;
    double durSec = 1.0;
    double basePosSec = 0.0;
    std::chrono::steady_clock::time_point baseTime{};
    std::vector<BYTE> thumbnailBytes;
    uint64_t thumbnailVersion = 0;
    std::vector<SessionInfoItem> sessionList;
};

struct ModConfig {
    std::wstring themeMode = L"system";
    bool attachToScreenEdge = true;
    std::wstring islandStyle = L"notch";
    std::wstring dockAlignment = L"center";
    int horizontalOffset = 0;
    int verticalOffset = 0;
    int playerWidth = 295;
    int playerHeight = 36;
        int cornerRadius = 12;
    std::wstring dockFontFamily = L"Segoe UI Variable Display";
    int dockTitleFontSize = 15;
    std::wstring dockTitleFontWeight = L"bold";
    int dockArtistFontSize = 10;
    std::wstring dockArtistFontWeight = L"regular";
    bool dynamicIslandAnimations = true;
    bool autoSwitchSession = true;

    std::wstring bgStyle = L"dynamic_island";
    int bgOpacity = 245;
    bool showAlbumArt = true;
    int artCornerRadius = 8;
    bool showPauseOverlay = true;
    bool showBottomProgressBar = true;

    bool showPrevBtn = true;
    bool showPlayPauseBtn = true;
    bool showNextBtn = true;
    bool showShuffleBtn = false;
    bool showRepeatBtn = false;
    bool showRewindBtn = false;
    bool showForwardBtn = false;
    std::wstring buttonIconStyle = L"fluent";

    bool showTrackArtist = true;
    std::wstring scrollMode = L"bounce";
    int scrollSpeed = 2;
    std::wstring noMediaTitle = L"No Media Playing";
    std::wstring noMediaArtist = L"Play a track to begin";

    bool showVisualizer = true;
    std::wstring visualizerShape = L"mirror";
    std::wstring visualizerColorMode = L"dynamic_album";
    int visualizerBarCount = 6;

    int flyoutWidth = 380;
    bool showSessionList = true;
    std::wstring clickAction = L"open_flyout";

    std::wstring wheelAction = L"volume";
    bool hideWhenNoMedia = false;
    bool hideInFullscreen = true;
    int idleTimeoutSec = 0;

    int flyoutCornerRadius = 12;
    int flyoutThumbCornerRadius = 8;
    std::wstring flyoutThumbShape = L"square";
    std::wstring flyoutFontFamily = L"Segoe UI Variable Display";
    int flyoutTitleFontSize = 20;
    int flyoutArtistFontSize = 15;
    int flyoutTimeFontSize = 12;
    int flyoutHeaderFontSize = 12;
} g_cfg;

static double GetRealTimePositionSec(const CurrentMediaState& state) {
    if (!state.hasSession) return 0.0;
    if (!state.isPlaying) return std::clamp(state.basePosSec, 0.0, state.durSec);
    auto now = std::chrono::steady_clock::now();
    double elapsed = std::chrono::duration<double>(now - state.baseTime).count();
    return std::clamp(state.basePosSec + elapsed, 0.0, state.durSec);
}

// ---------------------------------------------------------------------------
// Global State
// ---------------------------------------------------------------------------

static std::mutex g_stateMtx;
static CurrentMediaState g_media;
static std::wstring g_userSelectedSessionId = L"";

static Bitmap* g_pArtBitmap = nullptr;
static uint64_t g_lastDecodedThumbVer = 0;
static Color g_dominantAccentColor(255, 96, 205, 255);

static Bitmap* g_pAppIconBitmap = nullptr;
static std::wstring g_lastAppIconKey = L"";
static std::mutex g_appIconMtx;

static std::atomic<bool> g_bIsRunning{false};
static std::thread g_workerUiThread;
static std::thread g_workerSmtcThread;
static DWORD g_uiThreadId = 0;

static HWND g_hBarWnd = NULL;
static HWND g_hFlyoutWnd = NULL;
static HWND g_hDockWnd = NULL;
static HHOOK g_hFlyoutMouseHook = NULL;

static RECT g_lastBarPos = {0, 0, 0, 0};
static RECT g_lastFlyoutPos = {0, 0, 0, 0};
static bool g_bBarVisible = false;
static bool g_bFlyoutVisible = false;

static bool g_bFlyoutOpen = false;
static float g_flyoutAnimProgress = 0.0f; // 0.0f = closed, 1.0f = full open
static float g_flyoutVelocity = 0.0f;     // Spring physics velocity for flyout
static bool g_isDraggingScrubber = false;
static double g_dragScrubberRatio = 0.0;
static float g_hoverMorph = 0.0f;        // 0.0f = resting, 1.0f = expanded hover
static float g_playPulseAnim = 0.0f;     // Breathing pulse for album art
static float g_visMorphState = 1.0f;     // 1.0f = playing waveform, 0.0f = paused dot
static float g_titleSlideOffset = 0.0f;  // Track change transition offset
static float g_titleOpacity = 1.0f;      // Track change transition opacity
static float g_visWavePhase = 0.0f;
static float g_textScrollOffset = 0.0f;
static bool g_scrollForward = true;
static int g_scrollPauseTicks = 0;
static DWORD g_lastActivePlayTick = 0;

struct HitBoxElement {
    int id; // 1=Shuffle, 2=Prev, 3=PlayPause, 4=Next, 5=Repeat, 6=Rewind, 7=Forward
    RectF rect;
    wchar_t glyph;
};

static std::vector<HitBoxElement> g_barHitBoxes;
static int g_hoveredBarItem = -1;    // 0 = Body, 1..7 = Buttons
static int g_hoveredFlyoutItem = -1; // 1..7 = Buttons, 10 = Timeline, 100+ = Session index

static GlobalSystemMediaTransportControlsSessionManager g_sessionManager{nullptr};

// ---------------------------------------------------------------------------
// Settings Loader
// ---------------------------------------------------------------------------

static std::wstring FetchStringSetting(PCWSTR name, PCWSTR fallback) {
    PCWSTR val = Wh_GetStringSetting(name);
    if (!val || *val == L'\0') return fallback;
    std::wstring s(val);
    Wh_FreeStringSetting(val);
    return s;
}

static bool FetchBoolSetting(PCWSTR name, bool defaultVal) {
    return Wh_GetIntSetting(name) != 0;
}

static int FetchIntSetting(PCWSTR name, int defaultVal, int minVal, int maxVal) {
    int raw = Wh_GetIntSetting(name);
    if (minVal > 0 && raw <= 0) return defaultVal;
    return std::clamp(raw, minVal, maxVal);
}

static void ReloadModSettings() {
    std::lock_guard<std::mutex> lock(g_stateMtx);
    g_cfg.themeMode        = FetchStringSetting(L"themeMode", L"system");
    g_cfg.attachToScreenEdge = FetchBoolSetting(L"attachToScreenEdge", true);
    g_cfg.islandStyle        = FetchStringSetting(L"islandStyle", L"notch");
    g_cfg.dockAlignment      = FetchStringSetting(L"dockAlignment", L"center");
    g_cfg.horizontalOffset   = Wh_GetIntSetting(L"horizontalOffset");
    g_cfg.verticalOffset     = Wh_GetIntSetting(L"verticalOffset"); // default 0 for flush
    g_cfg.playerWidth        = FetchIntSetting(L"playerWidth",     295,  160,  600);
    g_cfg.playerHeight       = FetchIntSetting(L"playerHeight",     36,   24,   60);
    g_cfg.cornerRadius       = FetchIntSetting(L"cornerRadius",     12,    0,   30);
    g_cfg.dockFontFamily       = FetchStringSetting(L"dockFontFamily", L"Segoe UI Variable Display");
    g_cfg.dockTitleFontSize    = FetchIntSetting(L"dockTitleFontSize", 15, 8, 32);
    g_cfg.dockTitleFontWeight  = FetchStringSetting(L"dockTitleFontWeight", L"bold");
    g_cfg.dockArtistFontSize   = FetchIntSetting(L"dockArtistFontSize", 10, 7, 26);
    g_cfg.dockArtistFontWeight = FetchStringSetting(L"dockArtistFontWeight", L"regular");
    g_cfg.dynamicIslandAnimations = FetchBoolSetting(L"dynamicIslandAnimations", true);
    g_cfg.autoSwitchSession  = FetchBoolSetting(L"autoSwitchSession", true);

    g_cfg.bgStyle            = FetchStringSetting(L"bgStyle", L"dynamic_island");
    g_cfg.bgOpacity          = FetchIntSetting(L"bgOpacity",       245,   10,  255);
    g_cfg.showAlbumArt       = FetchBoolSetting(L"showAlbumArt",       true);
    g_cfg.artCornerRadius    = FetchIntSetting(L"artCornerRadius",    8,    0,   20);
    g_cfg.showPauseOverlay   = FetchBoolSetting(L"showPauseOverlay",   true);
    g_cfg.showBottomProgressBar = FetchBoolSetting(L"showBottomProgressBar", true);

    g_cfg.showPrevBtn        = FetchBoolSetting(L"showPrevBtn",     true);
    g_cfg.showPlayPauseBtn   = FetchBoolSetting(L"showPlayPauseBtn", true);
    g_cfg.showNextBtn        = FetchBoolSetting(L"showNextBtn",      true);
    g_cfg.showShuffleBtn     = FetchBoolSetting(L"showShuffleBtn",  false);
    g_cfg.showRepeatBtn      = FetchBoolSetting(L"showRepeatBtn",   false);
    g_cfg.showRewindBtn      = FetchBoolSetting(L"showRewindBtn",   false);
    g_cfg.showForwardBtn     = FetchBoolSetting(L"showForwardBtn",  false);
    g_cfg.buttonIconStyle    = FetchStringSetting(L"buttonIconStyle", L"fluent");

    g_cfg.showTrackArtist    = FetchBoolSetting(L"showTrackArtist", true);
    g_cfg.scrollMode         = FetchStringSetting(L"scrollMode", L"bounce");
    g_cfg.scrollSpeed        = FetchIntSetting(L"scrollSpeed",       2,    1,    5);
    g_cfg.noMediaTitle       = FetchStringSetting(L"noMediaTitle",   L"No Media Playing");
    g_cfg.noMediaArtist      = FetchStringSetting(L"noMediaArtist",  L"Play a track to begin");

    g_cfg.showVisualizer     = FetchBoolSetting(L"showVisualizer", true);
    g_cfg.visualizerShape    = FetchStringSetting(L"visualizerShape", L"mirror");
    g_cfg.visualizerColorMode = FetchStringSetting(L"visualizerColorMode", L"dynamic_album");
    g_cfg.visualizerBarCount = FetchIntSetting(L"visualizerBarCount", 6,    3,   12);

    g_cfg.flyoutWidth        = FetchIntSetting(L"flyoutWidth",     380,  280,  560);
    g_cfg.showSessionList    = FetchBoolSetting(L"showSessionList", true);
    g_cfg.clickAction        = FetchStringSetting(L"clickAction", L"open_flyout");

    g_cfg.wheelAction        = FetchStringSetting(L"wheelAction", L"volume");
    g_cfg.hideWhenNoMedia    = FetchBoolSetting(L"hideWhenNoMedia",  false);
    g_cfg.hideInFullscreen   = FetchBoolSetting(L"hideInFullscreen", true);
    g_cfg.idleTimeoutSec     = std::max(0, Wh_GetIntSetting(L"idleTimeoutSec"));

    g_cfg.flyoutCornerRadius      = FetchIntSetting(L"flyoutCornerRadius",      12,  0, 40);
    g_cfg.flyoutThumbCornerRadius = FetchIntSetting(L"flyoutThumbCornerRadius",  8,  0, 30);
    g_cfg.flyoutThumbShape        = FetchStringSetting(L"flyoutThumbShape", L"square");
    g_cfg.flyoutFontFamily        = FetchStringSetting(L"flyoutFontFamily", L"Segoe UI Variable Display");
    g_cfg.flyoutTitleFontSize     = FetchIntSetting(L"flyoutTitleFontSize",     20, 12, 36);
    g_cfg.flyoutArtistFontSize    = FetchIntSetting(L"flyoutArtistFontSize",    15, 10, 28);
    g_cfg.flyoutTimeFontSize      = FetchIntSetting(L"flyoutTimeFontSize",      12,  8, 20);
    g_cfg.flyoutHeaderFontSize    = FetchIntSetting(L"flyoutHeaderFontSize",    12,  8, 20);
}

// ---------------------------------------------------------------------------
// Drawing & Geometry Utilities
// ---------------------------------------------------------------------------

static void ConstructRoundedRectangle(GraphicsPath& path, REAL x, REAL y, REAL w, REAL h, REAL r) {
    if (r <= 0.5f) {
        path.AddRectangle(RectF(x, y, w, h));
        return;
    }
    REAL diameter = std::min({r * 2.0f, w, h});
    path.AddArc(x, y, diameter, diameter, 180.0f, 90.0f);
    path.AddArc(x + w - diameter, y, diameter, diameter, 270.0f, 90.0f);
    path.AddArc(x + w - diameter, y + h - diameter, diameter, diameter, 0.0f, 90.0f);
    path.AddArc(x, y + h - diameter, diameter, diameter, 90.0f, 90.0f);
    path.CloseFigure();
}

static void ConstructDynamicIslandPath(GraphicsPath& path, REAL x, REAL y, REAL w, REAL h, REAL r, bool attachTop, bool attachBottom) {
    if (attachTop) {
        // Connected directly to top screen edge (Apple Dynamic Island Notch style)
        // Top edge connects seamlessly with 0 gap, bottom corners curve smoothly
        REAL diameter = std::min({r * 2.0f, w, h});
        path.AddLine(x, y, x + w, y);
        path.AddArc(x + w - diameter, y + h - diameter, diameter, diameter, 0.0f, 90.0f);
        path.AddArc(x, y + h - diameter, diameter, diameter, 90.0f, 90.0f);
        path.CloseFigure();
    } else if (attachBottom) {
        // Connected directly to bottom screen edge
        REAL diameter = std::min({r * 2.0f, w, h});
        path.AddArc(x, y, diameter, diameter, 180.0f, 90.0f);
        path.AddArc(x + w - diameter, y, diameter, diameter, 270.0f, 90.0f);
        path.AddLine(x + w, y + h, x, y + h);
        path.CloseFigure();
    } else {
        ConstructRoundedRectangle(path, x, y, w, h, r);
    }
}

static Color ExtractDominantColor(Bitmap* bmp) {
    if (!bmp) return Color(255, 96, 205, 255);
    UINT w = bmp->GetWidth();
    UINT h = bmp->GetHeight();
    if (w == 0 || h == 0) return Color(255, 96, 205, 255);

    long rSum = 0, gSum = 0, bSum = 0, count = 0;
    UINT stepX = std::max(1u, w / 16);
    UINT stepY = std::max(1u, h / 16);

    for (UINT y = 0; y < h; y += stepY) {
        for (UINT x = 0; x < w; x += stepX) {
            Color pixel;
            if (bmp->GetPixel(x, y, &pixel) == Ok && pixel.GetA() > 100) {
                int maxC = std::max({pixel.GetR(), pixel.GetG(), pixel.GetB()});
                int minC = std::min({pixel.GetR(), pixel.GetG(), pixel.GetB()});
                int saturationWeight = (maxC - minC > 30) ? 3 : 1;
                rSum += pixel.GetR() * saturationWeight;
                gSum += pixel.GetG() * saturationWeight;
                bSum += pixel.GetB() * saturationWeight;
                count += saturationWeight;
            }
        }
    }
    if (count == 0) return Color(255, 96, 205, 255);
    BYTE r = (BYTE)(rSum / count);
    BYTE g = (BYTE)(gSum / count);
    BYTE b = (BYTE)(bSum / count);

    // Boost brightness if colors are too dark for dark backgrounds
    if (r + g + b < 160) {
        r = (BYTE)std::min(255, r + 50);
        g = (BYTE)std::min(255, g + 50);
        b = (BYTE)std::min(255, b + 50);
    }
    return Color(255, r, g, b);
}

static Bitmap* DecodeImageBytes(const std::vector<BYTE>& bytes) {
    if (bytes.empty()) return nullptr;
    IStream* pStream = SHCreateMemStream(bytes.data(), (UINT)bytes.size());
    if (!pStream) return nullptr;
    Bitmap* bmp = Bitmap::FromStream(pStream);
    pStream->Release();
    if (bmp && bmp->GetLastStatus() != Ok) {
        delete bmp;
        return nullptr;
    }
    return bmp;
}

static void EnsureArtworkDecoded(const CurrentMediaState& data) {
    if (data.thumbnailVersion != g_lastDecodedThumbVer) {
        if (g_pArtBitmap) { delete g_pArtBitmap; g_pArtBitmap = nullptr; }
        g_pArtBitmap = DecodeImageBytes(data.thumbnailBytes);
        g_dominantAccentColor = ExtractDominantColor(g_pArtBitmap);
        g_lastDecodedThumbVer = data.thumbnailVersion;
    }
}

static HBITMAP CreateLayeredPARGBSurface(int w, int h, HDC* outHdc, void** outBits, HBITMAP* outOldBmp) {
    HDC hdcScreen = GetDC(NULL);
    *outHdc = CreateCompatibleDC(hdcScreen);
    ReleaseDC(NULL, hdcScreen);

    BITMAPINFO bmi = {};
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = -h; // Top-down
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    HBITMAP hbm = CreateDIBSection(*outHdc, &bmi, DIB_RGB_COLORS, outBits, NULL, 0);
    if (hbm && *outBits) {
        memset(*outBits, 0, (size_t)w * (size_t)h * 4);
    }
    *outOldBmp = (HBITMAP)SelectObject(*outHdc, hbm);
    return hbm;
}

static void FlushLayeredWindow(HWND hwnd, HDC hdcMem, HBITMAP hbmMem, HBITMAP hbmOld, int w, int h) {
    HDC hdcScreen = GetDC(NULL);
    POINT ptSrc = {0, 0};
    SIZE sz = {w, h};
    BLENDFUNCTION blend = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    UpdateLayeredWindow(hwnd, hdcScreen, NULL, &sz, hdcMem, &ptSrc, 0, &blend, ULW_ALPHA);
    SelectObject(hdcMem, hbmOld);
    DeleteObject(hbmMem);
    DeleteDC(hdcMem);
    ReleaseDC(NULL, hdcScreen);
}

// ---------------------------------------------------------------------------
// Audio System & Volume Controls
// ---------------------------------------------------------------------------

static void AdjustSystemMasterVolume(bool increase) {
    HRESULT hr = CoInitialize(NULL);
    IMMDeviceEnumerator* pEnum = nullptr;
    if (SUCCEEDED(CoCreateInstance(__uuidof(MMDeviceEnumerator), NULL, CLSCTX_INPROC_SERVER,
                                   __uuidof(IMMDeviceEnumerator), (void**)&pEnum)) && pEnum) {
        IMMDevice* pDevice = nullptr;
        if (SUCCEEDED(pEnum->GetDefaultAudioEndpoint(eRender, eConsole, &pDevice)) && pDevice) {
            IAudioEndpointVolume* pVol = nullptr;
            if (SUCCEEDED(pDevice->Activate(__uuidof(IAudioEndpointVolume), CLSCTX_ALL, NULL, (void**)&pVol)) && pVol) {
                float cur = 0.0f;
                if (SUCCEEDED(pVol->GetMasterVolumeLevelScalar(&cur))) {
                    float next = std::clamp(cur + (increase ? 0.02f : -0.02f), 0.0f, 1.0f);
                    pVol->SetMasterVolumeLevelScalar(next, NULL);
                }
                pVol->Release();
            }
            pDevice->Release();
        }
        pEnum->Release();
    }
    if (SUCCEEDED(hr)) CoUninitialize();
}

static void AdjustTargetAppVolume(const std::wstring& targetAumid, float delta) {
    if (targetAumid.empty()) return;
    HRESULT hr = CoInitialize(NULL);
    IMMDeviceEnumerator* pEnum = nullptr;
    if (SUCCEEDED(CoCreateInstance(__uuidof(MMDeviceEnumerator), NULL, CLSCTX_INPROC_SERVER,
                                   __uuidof(IMMDeviceEnumerator), (void**)&pEnum)) && pEnum) {
        IMMDevice* pDevice = nullptr;
        if (SUCCEEDED(pEnum->GetDefaultAudioEndpoint(eRender, eConsole, &pDevice)) && pDevice) {
            IAudioSessionManager2* pMgr = nullptr;
            if (SUCCEEDED(pDevice->Activate(__uuidof(IAudioSessionManager2), CLSCTX_ALL, NULL, (void**)&pMgr)) && pMgr) {
                IAudioSessionEnumerator* pSessEnum = nullptr;
                if (SUCCEEDED(pMgr->GetSessionEnumerator(&pSessEnum)) && pSessEnum) {
                    int count = 0;
                    pSessEnum->GetCount(&count);
                    for (int i = 0; i < count; ++i) {
                        IAudioSessionControl* pCtrl = nullptr;
                        if (SUCCEEDED(pSessEnum->GetSession(i, &pCtrl)) && pCtrl) {
                            IAudioSessionControl2* pCtrl2 = nullptr;
                            if (SUCCEEDED(pCtrl->QueryInterface(__uuidof(IAudioSessionControl2), (void**)&pCtrl2)) && pCtrl2) {
                                LPWSTR sId = nullptr;
                                if (SUCCEEDED(pCtrl2->GetSessionIdentifier(&sId)) && sId) {
                                    std::wstring str(sId);
                                    CoTaskMemFree(sId);
                                    if (str.find(targetAumid) != std::wstring::npos) {
                                        ISimpleAudioVolume* pSav = nullptr;
                                        if (SUCCEEDED(pCtrl->QueryInterface(__uuidof(ISimpleAudioVolume), (void**)&pSav)) && pSav) {
                                            float v = 0.0f;
                                            if (SUCCEEDED(pSav->GetMasterVolume(&v))) {
                                                pSav->SetMasterVolume(std::clamp(v + delta, 0.0f, 1.0f), NULL);
                                            }
                                            pSav->Release();
                                        }
                                    }
                                }
                                pCtrl2->Release();
                            }
                            pCtrl->Release();
                        }
                    }
                    pSessEnum->Release();
                }
                pMgr->Release();
            }
            pDevice->Release();
        }
        pEnum->Release();
    }
    if (SUCCEEDED(hr)) CoUninitialize();
}

// ---------------------------------------------------------------------------
// GSMTC Media Management
// ---------------------------------------------------------------------------

static GlobalSystemMediaTransportControlsSession SelectTargetSession(
    const GlobalSystemMediaTransportControlsSessionManager& mgr,
    std::vector<SessionInfoItem>& outList,
    bool autoSwitch)
{
    outList.clear();
    auto sessions = mgr.GetSessions();
    GlobalSystemMediaTransportControlsSession target{nullptr};
    GlobalSystemMediaTransportControlsSession playingFallback{nullptr};

    for (auto const& s : sessions) {
        SessionInfoItem item;
        item.id = s.SourceAppUserModelId().c_str();
        item.appName = item.id;
        size_t lastSep = item.appName.find_last_of(L".!\\/");
        if (lastSep != std::wstring::npos && lastSep + 1 < item.appName.size()) {
            item.appName = item.appName.substr(lastSep + 1);
        }

        try {
            auto pb = s.GetPlaybackInfo();
            item.isPlaying = (pb.PlaybackStatus() == GlobalSystemMediaTransportControlsSessionPlaybackStatus::Playing);
            auto props = s.TryGetMediaPropertiesAsync().get();
            item.title = props.Title().empty() ? item.appName : props.Title().c_str();
            item.artist = props.Artist().c_str();
        } catch (...) {
            item.title = item.appName;
        }

        if (!g_userSelectedSessionId.empty() && item.id == g_userSelectedSessionId) {
            target = s;
        }
        if (item.isPlaying && !playingFallback) {
            playingFallback = s;
        }
        outList.push_back(item);
    }

    // If user's selected session no longer exists, reset selection
    if (!target && !g_userSelectedSessionId.empty()) {
        g_userSelectedSessionId = L"";
    }

    // Only auto-switch if user hasn't explicitly locked onto a session
    if (!target) {
        if (autoSwitch && playingFallback) {
            target = playingFallback;
        } else {
            target = mgr.GetCurrentSession();
        }
    }

    std::wstring chosenId = target ? target.SourceAppUserModelId().c_str() : L"";
    for (auto& item : outList) {
        item.isCurrent = (item.id == chosenId);
    }
    return target;
}

static void SmtcPollingProc() {
    winrt::init_apartment(winrt::apartment_type::multi_threaded);
    std::wstring lastArtworkKey = L"";
    uint64_t lastThumbStreamSize = 0;
    uint64_t lastThumbHash = 0;

    while (g_bIsRunning) {
        try {
            if (!g_sessionManager) {
                g_sessionManager = GlobalSystemMediaTransportControlsSessionManager::RequestAsync().get();
            }

            bool autoSwitch = true;
            std::wstring fallbackTitle, fallbackArtist;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                autoSwitch = g_cfg.autoSwitchSession;
                fallbackTitle = g_cfg.noMediaTitle;
                fallbackArtist = g_cfg.noMediaArtist;
            }

            std::vector<SessionInfoItem> sessionList;
            auto session = g_sessionManager ? SelectTargetSession(g_sessionManager, sessionList, autoSwitch) : nullptr;

            if (!session) {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                g_media.hasSession = false;
                g_media.title = fallbackTitle;
                g_media.artist = fallbackArtist;
                g_media.aumid = L"";
                g_media.isPlaying = false;
                g_media.sessionList.clear();
                if (!g_media.thumbnailBytes.empty()) {
                    g_media.thumbnailBytes.clear();
                    g_media.thumbnailVersion++;
                }
                lastArtworkKey = L"";
                lastThumbStreamSize = 0;
                lastThumbHash = 0;
            } else {
                auto pb = session.GetPlaybackInfo();
                bool playing = (pb.PlaybackStatus() == GlobalSystemMediaTransportControlsSessionPlaybackStatus::Playing);
                bool hasShuffleReport = (pb.IsShuffleActive() != nullptr);
                bool shuffle = hasShuffleReport ? pb.IsShuffleActive().Value() : false;
                bool hasRepeatReport = (pb.AutoRepeatMode() != nullptr);
                int repeat = 0;
                if (hasRepeatReport) {
                    auto rm = pb.AutoRepeatMode().Value();
                    if (rm == winrt::Windows::Media::MediaPlaybackAutoRepeatMode::Track) repeat = 1;
                    else if (rm == winrt::Windows::Media::MediaPlaybackAutoRepeatMode::List) repeat = 2;
                }

                auto tl = session.GetTimelineProperties();
                double dur = std::chrono::duration<double>(tl.EndTime() - tl.StartTime()).count();
                double rawPos = std::chrono::duration<double>(tl.Position() - tl.StartTime()).count();
                if (dur <= 0.1) dur = 1.0;
                rawPos = std::clamp(rawPos, 0.0, dur);

                // If SMTC provides a valid LastUpdatedTime, account for time elapsed since update
                auto lastUpdated = tl.LastUpdatedTime();
                auto nowWinRt = winrt::clock::now();
                if (playing && lastUpdated.time_since_epoch().count() > 0 && nowWinRt > lastUpdated) {
                    double elapsedFromUpdate = std::chrono::duration<double>(nowWinRt - lastUpdated).count();
                    if (elapsedFromUpdate > 0.0 && elapsedFromUpdate < 86400.0) {
                        rawPos = std::clamp(rawPos + elapsedFromUpdate, 0.0, dur);
                    }
                }

                auto props = session.TryGetMediaPropertiesAsync().get();
                std::wstring title = props.Title().empty() ? L"Unknown Track" : props.Title().c_str();
                std::wstring artist = props.Artist().empty() ? L"" : props.Artist().c_str();
                std::wstring aumid = session.SourceAppUserModelId().c_str();

                std::wstring artKey = aumid + L"|" + title + L"|" + artist;
                bool trackChanged = (artKey != lastArtworkKey);
                std::vector<BYTE> rawThumb;
                bool artChanged = false;

                auto thumbRef = props.Thumbnail();
                if (thumbRef) {
                    try {
                        auto stream = thumbRef.OpenReadAsync().get();
                        if (stream) {
                            uint64_t size = stream.Size();
                            if (size > 0 && size < 15 * 1024 * 1024) {
                                bool needsRead = (size != lastThumbStreamSize) || trackChanged;
                                {
                                    std::lock_guard<std::mutex> lock(g_stateMtx);
                                    if (g_media.thumbnailBytes.empty()) needsRead = true;
                                }

                                if (needsRead) {
                                    DataReader reader(stream);
                                    reader.LoadAsync((uint32_t)size).get();
                                    std::vector<BYTE> buffer((size_t)size);
                                    reader.ReadBytes(winrt::array_view<BYTE>(buffer));
                                    reader.DetachStream();

                                    uint64_t hash = 0;
                                    for (size_t i = 0; i < buffer.size(); i += 512) {
                                        hash = hash * 31 + buffer[i];
                                    }

                                    bool hashDifferent = (hash != lastThumbHash);
                                    {
                                        std::lock_guard<std::mutex> lock(g_stateMtx);
                                        if (g_media.thumbnailBytes.empty()) hashDifferent = true;
                                    }

                                    if (hashDifferent || trackChanged) {
                                        lastThumbStreamSize = size;
                                        lastThumbHash = hash;
                                        rawThumb = std::move(buffer);
                                        artChanged = true;
                                    }
                                }
                            }
                        }
                    } catch (...) {}
                } else if (trackChanged) {
                    lastThumbStreamSize = 0;
                    lastThumbHash = 0;
                    rawThumb.clear();
                    artChanged = true;
                }

                if (trackChanged) {
                    lastArtworkKey = artKey;
                }

                std::lock_guard<std::mutex> lock(g_stateMtx);
                bool playStateChanged = (g_media.isPlaying != playing);
                g_media.hasSession = true;
                g_media.title = title;
                g_media.artist = artist;
                g_media.aumid = aumid;
                g_media.isPlaying = playing;
                if (hasShuffleReport) {
                    g_media.isShuffle = shuffle;
                }
                if (hasRepeatReport) {
                    g_media.repeatMode = repeat;
                }
                g_media.durSec = dur;
                g_media.sessionList = std::move(sessionList);

                auto nowSteady = std::chrono::steady_clock::now();
                double currentEstimated = g_media.basePosSec;
                if (g_media.isPlaying && g_media.baseTime.time_since_epoch().count() > 0) {
                    double elapsed = std::chrono::duration<double>(nowSteady - g_media.baseTime).count();
                    currentEstimated = std::clamp(g_media.basePosSec + elapsed, 0.0, dur);
                }

                static double s_lastRawPos = -1.0;
                bool rawPosChanged = (std::abs(rawPos - s_lastRawPos) > 0.05);
                s_lastRawPos = rawPos;

                if (trackChanged) {
                    g_media.basePosSec = rawPos;
                    g_media.baseTime = nowSteady;
                    g_media.posSec = rawPos;
                } else if (playStateChanged) {
                    g_media.basePosSec = currentEstimated;
                    g_media.baseTime = nowSteady;
                    g_media.posSec = currentEstimated;
                } else if (rawPosChanged && std::abs(rawPos - currentEstimated) > 1.5) {
                    // Jump detected (e.g. seek in YouTube/Spotify or external controller)
                    g_media.basePosSec = rawPos;
                    g_media.baseTime = nowSteady;
                    g_media.posSec = rawPos;
                } else {
                    g_media.posSec = currentEstimated;
                }

                if (artChanged) {
                    g_media.thumbnailBytes = std::move(rawThumb);
                    g_media.thumbnailVersion++;
                }
            }
        } catch (...) {}

        for (int i = 0; i < 3 && g_bIsRunning; ++i) {
            std::this_thread::sleep_for(std::chrono::milliseconds(100));
        }
    }
    winrt::uninit_apartment();
}

static std::wstring ToLower(const std::wstring& str) {
    std::wstring res = str;
    for (auto& c : res) c = (wchar_t)towlower(c);
    return res;
}

static std::wstring GetFriendlyMediaAppName(const std::wstring& aumid) {
    if (aumid.empty()) return L"Media Player";
    std::wstring lower = ToLower(aumid);

    if (lower.find(L"spotify") != std::wstring::npos) return L"Spotify";
    if (lower.find(L"brave") != std::wstring::npos) return L"Brave";
    if (lower.find(L"chrome") != std::wstring::npos) return L"Google Chrome";
    if (lower.find(L"msedge") != std::wstring::npos || lower.find(L"edge") != std::wstring::npos) return L"Microsoft Edge";
    if (lower.find(L"firefox") != std::wstring::npos) return L"Firefox";
    if (lower.find(L"applemusic") != std::wstring::npos || lower.find(L"itunes") != std::wstring::npos) return L"Apple Music";
    if (lower.find(L"vlc") != std::wstring::npos) return L"VLC Media Player";
    if (lower.find(L"wmplayer") != std::wstring::npos || lower.find(L"zune") != std::wstring::npos || lower.find(L"media") != std::wstring::npos) return L"Media Player";

    size_t lastSep = aumid.find_last_of(L".!\\/");
    if (lastSep != std::wstring::npos && lastSep + 1 < aumid.size()) {
        std::wstring sub = aumid.substr(lastSep + 1);
        if (!sub.empty()) return sub;
    }
    return L"Media Player";
}

static HWND FindAppWindow(const std::wstring& targetAumid) {
    HWND targetHwnd = NULL;
    struct SearchCtx {
        std::wstring targetLower;
        std::wstring friendlyLower;
        HWND* pResultHwnd;
    } ctx = { ToLower(targetAumid), ToLower(GetFriendlyMediaAppName(targetAumid)), &targetHwnd };

    EnumWindows([](HWND hwnd, LPARAM lParam) CALLBACK -> BOOL {
        if (!IsWindowVisible(hwnd) || IsIconic(hwnd)) return TRUE;
        auto* pCtx = reinterpret_cast<SearchCtx*>(lParam);
        DWORD pid = 0;
        GetWindowThreadProcessId(hwnd, &pid);
        if (pid) {
            // Check AUMID property on window
            IPropertyStore* pps = nullptr;
            if (SUCCEEDED(SHGetPropertyStoreForWindow(hwnd, IID_PPV_ARGS(&pps)))) {
                PROPVARIANT var;
                PropVariantInit(&var);
                if (SUCCEEDED(pps->GetValue(kPKey_AppUserModel_ID, &var)) && var.vt == VT_LPWSTR && var.pwszVal) {
                    std::wstring winAumid = ToLower(var.pwszVal);
                    if (!pCtx->targetLower.empty() &&
                        (winAumid == pCtx->targetLower || winAumid.find(pCtx->targetLower) != std::wstring::npos ||
                         pCtx->targetLower.find(winAumid) != std::wstring::npos)) {
                        *pCtx->pResultHwnd = hwnd;
                        PropVariantClear(&var);
                        pps->Release();
                        return FALSE;
                    }
                }
                PropVariantClear(&var);
                pps->Release();
            }

            // Check process image name
            HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
            if (hProc) {
                wchar_t path[MAX_PATH] = {};
                DWORD sz = MAX_PATH;
                QueryFullProcessImageNameW(hProc, 0, path, &sz);
                CloseHandle(hProc);
                std::wstring pStr = ToLower(path);
                if ((!pCtx->friendlyLower.empty() && pStr.find(pCtx->friendlyLower) != std::wstring::npos) ||
                    (!pCtx->targetLower.empty() && pStr.find(pCtx->targetLower) != std::wstring::npos)) {
                    *pCtx->pResultHwnd = hwnd;
                    return FALSE;
                }
            }
        }
        return TRUE;
    }, (LPARAM)&ctx);

    // Spotify fallback: if not matched yet, search for top-level Spotify / Chrome_WidgetWin_0 window
    if (!targetHwnd && (ctx.targetLower.find(L"spotify") != std::wstring::npos || ctx.friendlyLower.find(L"spotify") != std::wstring::npos)) {
        HWND spHwnd = FindWindowW(L"Chrome_WidgetWin_0", NULL);
        if (spHwnd) targetHwnd = spHwnd;
    }

    return targetHwnd;
}

static void SendAppHotkey(const std::wstring& targetAumid, wchar_t keyChar, bool ctrl) {
    HWND hwnd = FindAppWindow(targetAumid);
    if (!hwnd) return;
    UINT vk = (UINT)towupper(keyChar);
    if (ctrl) {
        PostMessageW(hwnd, WM_KEYDOWN, VK_CONTROL, 0x001D0001);
    }
    PostMessageW(hwnd, WM_KEYDOWN, vk, 0);
    PostMessageW(hwnd, WM_KEYUP, vk, 0xC0000001);
    if (ctrl) {
        PostMessageW(hwnd, WM_KEYUP, VK_CONTROL, 0xC01D0001);
    }
}

static void BringActiveMediaAppToForeground(const std::wstring& targetAumid) {
    if (targetAumid.empty()) return;
    std::thread([targetAumid]() {
        HWND targetHwnd = FindAppWindow(targetAumid);
        if (targetHwnd) {
            ShowWindow(targetHwnd, SW_RESTORE);
            SetForegroundWindow(targetHwnd);
        } else {
            std::wstring shellUri = L"shell:AppsFolder\\" + targetAumid;
            ShellExecuteW(NULL, L"open", shellUri.c_str(), NULL, NULL, SW_SHOWNORMAL);
        }
    }).detach();
}

static void TriggerPlaybackActionAsync(int actionId, double arg = 0.0) {
    std::thread([actionId, arg]() {
        try {
            winrt::init_apartment(winrt::apartment_type::multi_threaded);
            if (!g_sessionManager) return;
            std::vector<SessionInfoItem> dummy;
            auto session = SelectTargetSession(g_sessionManager, dummy, g_cfg.autoSwitchSession);
            if (!session) return;

            switch (actionId) {
                case 1: { // Shuffle
                    bool newShuffle = false;
                    std::wstring aumid;
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        g_media.isShuffle = !g_media.isShuffle;
                        newShuffle = g_media.isShuffle;
                        aumid = g_media.aumid;
                    }
                    bool success = false;
                    try {
                        auto op = session.TryChangeShuffleActiveAsync(newShuffle);
                        if (op) {
                            success = op.get();
                        }
                    } catch (...) {}

                    if (!success) {
                        SendAppHotkey(aumid, L'S', true);
                    }
                    break;
                }
                case 2: // Previous Track
                    session.TrySkipPreviousAsync().get();
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        g_media.basePosSec = 0.0;
                        g_media.baseTime = std::chrono::steady_clock::now();
                        g_media.posSec = 0.0;
                    }
                    break;
                case 3: // Play / Pause
                    session.TryTogglePlayPauseAsync().get();
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        g_media.isPlaying = !g_media.isPlaying;
                    }
                    break;
                case 4: // Next Track
                    session.TrySkipNextAsync().get();
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        g_media.basePosSec = 0.0;
                        g_media.baseTime = std::chrono::steady_clock::now();
                        g_media.posSec = 0.0;
                    }
                    break;
                case 5: { // Cycle Repeat
                    int nextRepeat = 0;
                    std::wstring aumid;
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        // Cycle: 0 (None) -> 2 (List/All) -> 1 (Track/One) -> 0 (None)
                        if (g_media.repeatMode == 0) nextRepeat = 2;
                        else if (g_media.repeatMode == 2) nextRepeat = 1;
                        else nextRepeat = 0;
                        g_media.repeatMode = nextRepeat;
                        aumid = g_media.aumid;
                    }
                    winrt::Windows::Media::MediaPlaybackAutoRepeatMode mode =
                        (nextRepeat == 1) ? winrt::Windows::Media::MediaPlaybackAutoRepeatMode::Track :
                        (nextRepeat == 2) ? winrt::Windows::Media::MediaPlaybackAutoRepeatMode::List :
                                            winrt::Windows::Media::MediaPlaybackAutoRepeatMode::None;
                    bool success = false;
                    try {
                        auto op = session.TryChangeAutoRepeatModeAsync(mode);
                        if (op) {
                            success = op.get();
                        }
                    } catch (...) {}

                    if (!success) {
                        SendAppHotkey(aumid, L'R', true);
                    }
                    break;
                }
                case 6: { // Rewind 5s
                    auto tl = session.GetTimelineProperties();
                    auto offset = std::chrono::duration_cast<winrt::Windows::Foundation::TimeSpan>(std::chrono::seconds(5));
                    auto pos = std::clamp(tl.Position() - offset, tl.StartTime(), tl.EndTime());
                    session.TryChangePlaybackPositionAsync(pos.count()).get();
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        double s = std::chrono::duration<double>(pos - tl.StartTime()).count();
                        g_media.basePosSec = s;
                        g_media.baseTime = std::chrono::steady_clock::now();
                        g_media.posSec = s;
                    }
                    break;
                }
                case 7: { // Forward 5s
                    auto tl = session.GetTimelineProperties();
                    auto offset = std::chrono::duration_cast<winrt::Windows::Foundation::TimeSpan>(std::chrono::seconds(5));
                    auto pos = std::clamp(tl.Position() + offset, tl.StartTime(), tl.EndTime());
                    session.TryChangePlaybackPositionAsync(pos.count()).get();
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        double s = std::chrono::duration<double>(pos - tl.StartTime()).count();
                        g_media.basePosSec = s;
                        g_media.baseTime = std::chrono::steady_clock::now();
                        g_media.posSec = s;
                    }
                    break;
                }
                case 10: { // Seek timeline ratio [0..1]
                    auto tl = session.GetTimelineProperties();
                    auto dur = tl.EndTime() - tl.StartTime();
                    auto target = tl.StartTime() + std::chrono::duration_cast<winrt::Windows::Foundation::TimeSpan>(dur * arg);
                    session.TryChangePlaybackPositionAsync(target.count()).get();
                    {
                        std::lock_guard<std::mutex> lock(g_stateMtx);
                        double s = std::chrono::duration<double>(dur * arg).count();
                        g_media.basePosSec = s;
                        g_media.baseTime = std::chrono::steady_clock::now();
                        g_media.posSec = s;
                    }
                    break;
                }
                case 12: { // Cycle Session
                    auto sessions = g_sessionManager.GetSessions();
                    uint32_t count = sessions.Size();
                    if (count > 1) {
                        std::wstring curId = session.SourceAppUserModelId().c_str();
                        for (uint32_t i = 0; i < count; ++i) {
                            if (std::wstring(sessions.GetAt(i).SourceAppUserModelId().c_str()) == curId) {
                                g_userSelectedSessionId = sessions.GetAt((i + 1) % count).SourceAppUserModelId().c_str();
                                break;
                            }
                        }
                    }
                    break;
                }
            }
        } catch (...) {}
    }).detach();
}

static Bitmap* CreateBitmapFromHIcon(HICON hIcon) {
    if (!hIcon) return nullptr;
    Bitmap* bmp = Bitmap::FromHICON(hIcon);
    if (!bmp || bmp->GetLastStatus() != Ok) {
        if (bmp) delete bmp;
        return nullptr;
    }

    // Ensure non-zero alpha channel for crisp rendering on layered PARGB surfaces
    int w = bmp->GetWidth();
    int h = bmp->GetHeight();
    if (w > 0 && h > 0) {
        Rect rc(0, 0, w, h);
        BitmapData bd{};
        if (bmp->LockBits(&rc, ImageLockModeRead | ImageLockModeWrite, PixelFormat32bppARGB, &bd) == Ok) {
            bool hasAlpha = false;
            DWORD* pPixels = (DWORD*)bd.Scan0;
            int count = w * h;
            for (int i = 0; i < count; ++i) {
                if ((pPixels[i] & 0xFF000000) != 0) {
                    hasAlpha = true;
                    break;
                }
            }
            if (!hasAlpha) {
                for (int i = 0; i < count; ++i) {
                    if ((pPixels[i] & 0x00FFFFFF) != 0) {
                        pPixels[i] |= 0xFF000000;
                    }
                }
            }
            bmp->UnlockBits(&bd);
        }
    }
    return bmp;
}

static HICON ExtractAppIcon(const std::wstring& aumid) {
    if (aumid.empty()) return nullptr;

    // 1. Direct Shell AppsFolder lookup (UWP / MSIX / Windows Store apps like Media Player, Spotify Store)
    std::wstring shellPath = L"shell:AppsFolder\\" + aumid;
    PIDLIST_ABSOLUTE pidl = nullptr;
    if (SUCCEEDED(SHParseDisplayName(shellPath.c_str(), nullptr, &pidl, 0, nullptr)) && pidl) {
        SHFILEINFOW sfi{};
        if (SHGetFileInfoW(reinterpret_cast<LPCWSTR>(pidl), 0, &sfi, sizeof(sfi), SHGFI_PIDL | SHGFI_ICON | SHGFI_LARGEICON) && sfi.hIcon) {
            CoTaskMemFree(pidl);
            return sfi.hIcon;
        }
        if (SHGetFileInfoW(reinterpret_cast<LPCWSTR>(pidl), 0, &sfi, sizeof(sfi), SHGFI_PIDL | SHGFI_ICON | SHGFI_SMALLICON) && sfi.hIcon) {
            CoTaskMemFree(pidl);
            return sfi.hIcon;
        }
        CoTaskMemFree(pidl);
    }

    // 2. Window & Process Enumeration (Win32 apps like Brave, Chrome, Firefox, Edge, Spotify Desktop)
    struct EnumIconCtx {
        std::wstring targetAumid;
        std::wstring friendlyName;
        HICON hFoundIcon = nullptr;
        std::wstring foundExePath;
    };
    EnumIconCtx ctx;
    ctx.targetAumid = ToLower(aumid);
    ctx.friendlyName = ToLower(GetFriendlyMediaAppName(aumid));

    EnumWindows([](HWND hwnd, LPARAM lParam) CALLBACK -> BOOL {
        if (!IsWindowVisible(hwnd)) return TRUE;
        auto* p = reinterpret_cast<EnumIconCtx*>(lParam);

        DWORD pid = 0;
        GetWindowThreadProcessId(hwnd, &pid);
        if (!pid) return TRUE;

        // Check AUMID property on window
        IPropertyStore* pps = nullptr;
        if (SUCCEEDED(SHGetPropertyStoreForWindow(hwnd, IID_PPV_ARGS(&pps)))) {
            PROPVARIANT var;
            PropVariantInit(&var);
            if (SUCCEEDED(pps->GetValue(kPKey_AppUserModel_ID, &var)) && var.vt == VT_LPWSTR && var.pwszVal) {
                std::wstring winAumid = ToLower(var.pwszVal);
                if (winAumid == p->targetAumid || winAumid.find(p->targetAumid) != std::wstring::npos || p->targetAumid.find(winAumid) != std::wstring::npos) {
                    PropVariantClear(&var);
                    pps->Release();

                    DWORD_PTR res = 0;
                    if (SendMessageTimeoutW(hwnd, WM_GETICON, ICON_BIG, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 100, &res) && res) {
                        p->hFoundIcon = CopyIcon((HICON)res);
                        return FALSE;
                    }
                    if (SendMessageTimeoutW(hwnd, WM_GETICON, ICON_SMALL, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 100, &res) && res) {
                        p->hFoundIcon = CopyIcon((HICON)res);
                        return FALSE;
                    }
                    HICON hCls = (HICON)GetClassLongPtrW(hwnd, GCLP_HICON);
                    if (!hCls) hCls = (HICON)GetClassLongPtrW(hwnd, GCLP_HICONSM);
                    if (hCls) {
                        p->hFoundIcon = CopyIcon(hCls);
                        return FALSE;
                    }
                }
            }
            PropVariantClear(&var);
            pps->Release();
        }

        // Check process image name
        HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
        if (hProc) {
            wchar_t path[MAX_PATH] = {};
            DWORD sz = MAX_PATH;
            QueryFullProcessImageNameW(hProc, 0, path, &sz);
            CloseHandle(hProc);
            std::wstring procPathLower = ToLower(path);

            bool matches = false;
            if (!p->friendlyName.empty() && procPathLower.find(p->friendlyName) != std::wstring::npos) matches = true;
            if (!p->targetAumid.empty() && procPathLower.find(p->targetAumid) != std::wstring::npos) matches = true;

            if (matches) {
                p->foundExePath = path;
                DWORD_PTR res = 0;
                if (SendMessageTimeoutW(hwnd, WM_GETICON, ICON_BIG, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 100, &res) && res) {
                    p->hFoundIcon = CopyIcon((HICON)res);
                    return FALSE;
                }
                HICON hCls = (HICON)GetClassLongPtrW(hwnd, GCLP_HICON);
                if (hCls) {
                    p->hFoundIcon = CopyIcon(hCls);
                    return FALSE;
                }
            }
        }
        return TRUE;
    }, (LPARAM)&ctx);

    if (ctx.hFoundIcon) return ctx.hFoundIcon;

    if (!ctx.foundExePath.empty()) {
        SHFILEINFOW sfi{};
        if (SHGetFileInfoW(ctx.foundExePath.c_str(), 0, &sfi, sizeof(sfi), SHGFI_ICON | SHGFI_LARGEICON) && sfi.hIcon) {
            return sfi.hIcon;
        }
        HICON hL = nullptr, hS = nullptr;
        if (ExtractIconExW(ctx.foundExePath.c_str(), 0, &hL, &hS, 1) && (hL || hS)) {
            HICON chosen = hL ? hL : hS;
            if (hL && hS) DestroyIcon(hS);
            return chosen;
        }
    }

    // 3. Fallback to App Paths in Registry
    std::wstring candidateExes[] = {
        ctx.friendlyName + L".exe",
        L"brave.exe", L"chrome.exe", L"msedge.exe", L"spotify.exe", L"vlc.exe"
    };
    for (auto& exeName : candidateExes) {
        if (exeName.empty() || exeName == L".exe") continue;
        std::wstring stem = exeName.substr(0, exeName.find(L'.'));
        if (ctx.friendlyName.find(stem) == std::wstring::npos && ctx.targetAumid.find(stem) == std::wstring::npos) continue;

        std::wstring subKey = L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths\\" + exeName;
        HKEY hKey = NULL;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, subKey.c_str(), 0, KEY_READ, &hKey) == ERROR_SUCCESS ||
            RegOpenKeyExW(HKEY_CURRENT_USER, subKey.c_str(), 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
            wchar_t regPath[MAX_PATH] = {};
            DWORD sz = sizeof(regPath);
            if (RegQueryValueExW(hKey, NULL, NULL, NULL, (LPBYTE)regPath, &sz) == ERROR_SUCCESS && regPath[0]) {
                RegCloseKey(hKey);
                SHFILEINFOW sfi{};
                if (SHGetFileInfoW(regPath, 0, &sfi, sizeof(sfi), SHGFI_ICON | SHGFI_LARGEICON) && sfi.hIcon) {
                    return sfi.hIcon;
                }
            } else {
                RegCloseKey(hKey);
            }
        }
    }

    // 4. Fallback to known standard installation paths (including env expansion)
    const wchar_t* knownPaths[] = {
        L"C:\\Program Files\\BraveSoftware\\Brave-Browser\\Application\\brave.exe",
        L"C:\\Program Files (x86)\\BraveSoftware\\Brave-Browser\\Application\\brave.exe",
        L"%LOCALAPPDATA%\\BraveSoftware\\Brave-Browser\\Application\\brave.exe",
        L"C:\\Program Files\\Google\\Chrome\\Application\\chrome.exe",
        L"C:\\Program Files (x86)\\Microsoft\\Edge\\Application\\msedge.exe",
        L"%APPDATA%\\Spotify\\Spotify.exe",
        L"C:\\Program Files\\VideoLAN\\VLC\\vlc.exe"
    };
    for (auto* kp : knownPaths) {
        wchar_t expanded[MAX_PATH] = {};
        ExpandEnvironmentStringsW(kp, expanded, MAX_PATH);
        std::wstring kpLower = ToLower(expanded);
        if ((!ctx.friendlyName.empty() && kpLower.find(ctx.friendlyName) != std::wstring::npos) ||
            (!ctx.targetAumid.empty() && kpLower.find(ctx.targetAumid) != std::wstring::npos)) {
            if (GetFileAttributesW(expanded) != INVALID_FILE_ATTRIBUTES) {
                SHFILEINFOW sfi{};
                if (SHGetFileInfoW(expanded, 0, &sfi, sizeof(sfi), SHGFI_ICON | SHGFI_LARGEICON) && sfi.hIcon) {
                    return sfi.hIcon;
                }
            }
        }
    }

    // 5. If aumid itself contains an exe path
    if (aumid.find(L".exe") != std::wstring::npos) {
        SHFILEINFOW sfi{};
        if (SHGetFileInfoW(aumid.c_str(), 0, &sfi, sizeof(sfi), SHGFI_ICON | SHGFI_LARGEICON) && sfi.hIcon) {
            return sfi.hIcon;
        }
    }

    return nullptr;
}

static void EnsureAppIconLoaded(const std::wstring& aumid) {
    std::lock_guard<std::mutex> lock(g_appIconMtx);
    if (g_pAppIconBitmap && g_lastAppIconKey == aumid && !aumid.empty()) {
        return;
    }
    if (g_pAppIconBitmap) {
        delete g_pAppIconBitmap;
        g_pAppIconBitmap = nullptr;
    }
    g_lastAppIconKey = aumid;
    if (aumid.empty()) return;

    HICON hIcon = ExtractAppIcon(aumid);
    if (hIcon) {
        g_pAppIconBitmap = CreateBitmapFromHIcon(hIcon);
        DestroyIcon(hIcon);
    }
}

// ---------------------------------------------------------------------------
// Fullscreen & Dock Detection
// ---------------------------------------------------------------------------

static bool CheckForegroundFullscreen() {
    HWND fg = GetForegroundWindow();
    if (!fg || fg == g_hBarWnd || fg == g_hFlyoutWnd || fg == g_hDockWnd) return false;
    DWORD pid = 0;
    GetWindowThreadProcessId(fg, &pid);
    if (pid == GetCurrentProcessId()) return false;

    // Never consider the desktop or shell taskbar windows as fullscreen apps
    if (fg == GetDesktopWindow() || fg == GetShellWindow()) return false;
    wchar_t cls[64] = {};
    if (GetClassNameW(fg, cls, 64) > 0) {
        if (_wcsicmp(cls, L"Progman") == 0 ||
            _wcsicmp(cls, L"WorkerW") == 0 ||
            _wcsicmp(cls, L"Shell_TrayWnd") == 0 ||
            _wcsicmp(cls, L"Shell_SecondaryTrayWnd") == 0) {
            return false;
        }
    }

    LONG style = GetWindowLong(fg, GWL_STYLE);
    if (style & WS_CAPTION) return false;
    if (IsIconic(fg) || !IsWindowVisible(fg)) return false;

    RECT rcWnd;
    if (!GetWindowRect(fg, &rcWnd)) return false;
    HMONITOR hMon = MonitorFromWindow(fg, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi = {sizeof(mi)};
    if (!GetMonitorInfo(hMon, &mi)) return false;

    return (rcWnd.left <= mi.rcMonitor.left && rcWnd.top <= mi.rcMonitor.top &&
            rcWnd.right >= mi.rcMonitor.right && rcWnd.bottom >= mi.rcMonitor.bottom);
}

static BOOL CALLBACK DetectDockWindowEnum(HWND hwnd, LPARAM) {
    if (hwnd == g_hBarWnd || hwnd == g_hFlyoutWnd) return TRUE;
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != GetCurrentProcessId() || !IsWindowVisible(hwnd)) return TRUE;

    RECT rc;
    GetWindowRect(hwnd, &rc);
    int w = rc.right - rc.left;
    int h = rc.bottom - rc.top;

    // Detect PowerToys Dock on any screen edge:
    // Horizontal dock: wide bar (w >= 200, h between 20 and 110)
    // Vertical dock: tall bar (h >= 200, w between 20 and 110)
    if ((w >= 200 && h >= 20 && h <= 110) || (h >= 200 && w >= 20 && w <= 110)) {
        g_hDockWnd = hwnd;
        return FALSE;
    }
    return TRUE;
}

// ---------------------------------------------------------------------------
// Render: Compact Player Bar
// ---------------------------------------------------------------------------

static bool IsSystemLightTheme() {
    DWORD val = 0;
    DWORD sz = sizeof(val);
    if (RegGetValueW(HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"AppsUseLightTheme",
                     RRF_RT_REG_DWORD,
                     nullptr, &val, &sz) == ERROR_SUCCESS) {
        return val != 0;
    }
    return false;
}

static bool DetermineIfLight(const ModConfig& cfg) {
    if (cfg.themeMode == L"light") return true;
    if (cfg.themeMode == L"dark") return false;
    return IsSystemLightTheme();
}

static void RenderCompactBar(HWND hwnd, int w, int h, bool isAttachedTop, bool isAttachedBottom) {
    ModConfig cfg;
    CurrentMediaState data;
    {
        std::lock_guard<std::mutex> lock(g_stateMtx);
        cfg = g_cfg;
        data = g_media;
        EnsureArtworkDecoded(data);
    }

    HDC hdcMem = NULL;
    void* pBits = nullptr;
    HBITMAP hbmOld = NULL;
    HBITMAP hbmMem = CreateLayeredPARGBSurface(w, h, &hdcMem, &pBits, &hbmOld);
    if (!hbmMem || !pBits) return;

    {
        Bitmap surface(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)pBits);
        Graphics g(&surface);
        g.SetSmoothingMode(SmoothingModeAntiAlias);
        g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);

        GraphicsPath islandPath;
        ConstructDynamicIslandPath(islandPath, 0.5f, 0.5f, (REAL)w - 1.0f, (REAL)h - 1.0f,
                                   (REAL)cfg.cornerRadius,
                                   isAttachedTop && cfg.islandStyle == L"notch",
                                   isAttachedBottom && cfg.islandStyle == L"notch");

        BYTE alpha = (BYTE)cfg.bgOpacity;
        bool isLight = DetermineIfLight(cfg);

        // Background styling (with dynamic Light Theme adaptation)
        if (cfg.bgStyle == L"transparent") {
            // Alpha=1 backing ensures Win32 layered window hit-testing receives clicks and scroll events
            SolidBrush hitTestBacking(Color(1, 0, 0, 0));
            g.FillPath(&hitTestBacking, &islandPath);
        } else if (cfg.bgStyle == L"dynamic_island") {
            // Apple Dynamic Island: OLED Black or Crisp White with Dynamic Ambient Glow & Glass Highlight
            Color islandBgColor = isLight ? Color(alpha, 255, 255, 255) : Color(alpha, 6, 6, 10);
            SolidBrush islandBg(islandBgColor);
            g.FillPath(&islandBg, &islandPath);

            // Ambient Album Art Glow Halo (iOS 17/18 Dynamic Island style)
            BYTE glowA = (BYTE)std::clamp(28 + (int)(g_hoverMorph * 42.0f), 0, 255);
            Pen glowPen(Color(glowA, g_dominantAccentColor.GetR(), g_dominantAccentColor.GetG(), g_dominantAccentColor.GetB()), 1.4f);
            g.DrawPath(&glowPen, &islandPath);

            // Subtle Glass Highlight / Outline
            BYTE glassA = (BYTE)std::clamp(isLight ? (32 + (int)(g_hoverMorph * 22.0f)) : (40 + (int)(g_hoverMorph * 30.0f)), 0, 255);
            Pen glassPen(isLight ? Color(glassA, 0, 0, 0) : Color(glassA, 255, 255, 255), 1.0f);
            g.DrawPath(&glassPen, &islandPath);
        } else if (cfg.bgStyle == L"album_blur") {
            if (isLight) {
                BYTE r = (BYTE)std::clamp(240 + (int)(g_dominantAccentColor.GetR() * 0.05f), 220, 255);
                BYTE gr = (BYTE)std::clamp(240 + (int)(g_dominantAccentColor.GetG() * 0.05f), 220, 255);
                BYTE b = (BYTE)std::clamp(242 + (int)(g_dominantAccentColor.GetB() * 0.05f), 220, 255);
                LinearGradientBrush grad(PointF(0, 0), PointF((REAL)w, (REAL)h),
                                         Color(alpha, r, gr, b), Color(alpha, 238, 242, 248));
                g.FillPath(&grad, &islandPath);
                Pen border(Color(32, 0, 0, 0), 1.0f);
                g.DrawPath(&border, &islandPath);
            } else {
                BYTE r = (BYTE)(g_dominantAccentColor.GetR() * 0.32f + 16);
                BYTE gr = (BYTE)(g_dominantAccentColor.GetG() * 0.32f + 16);
                BYTE b = (BYTE)(g_dominantAccentColor.GetB() * 0.32f + 20);
                LinearGradientBrush grad(PointF(0, 0), PointF((REAL)w, (REAL)h),
                                         Color(alpha, r, gr, b), Color(alpha, 22, 22, 28));
                g.FillPath(&grad, &islandPath);
                Pen border(Color(45, 255, 255, 255), 1.0f);
                g.DrawPath(&border, &islandPath);
            }
        } else if (cfg.bgStyle == L"gradient") {
            if (isLight) {
                LinearGradientBrush grad(PointF(0, 0), PointF((REAL)w, 0),
                                         Color(alpha, 255, 255, 255), Color(alpha, 238, 242, 248));
                g.FillPath(&grad, &islandPath);
                Pen border(Color(30, 0, 0, 0), 1.0f);
                g.DrawPath(&border, &islandPath);
            } else {
                LinearGradientBrush grad(PointF(0, 0), PointF((REAL)w, 0),
                                         Color(alpha, 38, 42, 54), Color(alpha, 20, 22, 28));
                g.FillPath(&grad, &islandPath);
                Pen border(Color(45, 255, 255, 255), 1.0f);
                g.DrawPath(&border, &islandPath);
            }
        } else { // acrylic / solid
            Color bgColor = isLight ?
                (g_hoveredBarItem == 0 ? Color(alpha, 255, 255, 255) : Color(alpha, 245, 247, 250)) :
                (g_hoveredBarItem == 0 ? Color(alpha, 38, 40, 48) : Color(alpha, 26, 26, 32));
            SolidBrush bg(bgColor);
            g.FillPath(&bg, &islandPath);
            Pen border(isLight ? Color(30, 0, 0, 0) : Color(45, 255, 255, 255), 1.0f);
            g.DrawPath(&border, &islandPath);
        }

        g.SetClip(&islandPath);

        // Bottom track progress line
        if (cfg.showBottomProgressBar && data.hasSession && data.durSec > 0.1) {
            double curPos = GetRealTimePositionSec(data);
            REAL progW = (REAL)w * (REAL)(curPos / data.durSec);
            SolidBrush progBrush(Color(215, g_dominantAccentColor.GetR(), g_dominantAccentColor.GetG(), g_dominantAccentColor.GetB()));
            g.FillRectangle(&progBrush, 0.0f, (REAL)h - 2.0f, progW, 2.0f);
        }

        REAL curX = 6.0f;

        // 1. Album Art Thumbnail with Dynamic Island Breathing Pulse
        if (cfg.showAlbumArt) {
            REAL baseArtSz = (REAL)h - 8.0f;
            REAL pulseScale = 1.0f;
            if (cfg.dynamicIslandAnimations && data.isPlaying) {
                g_playPulseAnim += 0.06f;
                pulseScale = 1.0f + 0.03f * std::sin(g_playPulseAnim);
            }
            REAL artSz = baseArtSz * pulseScale;
            REAL artX = curX + (baseArtSz - artSz) / 2.0f;
            REAL artY = 4.0f + (baseArtSz - artSz) / 2.0f;

            GraphicsPath artPath;
            ConstructRoundedRectangle(artPath, artX, artY, artSz, artSz, (REAL)cfg.artCornerRadius);
            g.SetClip(&artPath);

            if (g_pArtBitmap) {
                g.DrawImage(g_pArtBitmap, RectF(artX, artY, artSz, artSz));
            } else {
                SolidBrush emptyBg(isLight ? Color(255, 232, 236, 242) : Color(255, 42, 46, 56));
                g.FillRectangle(&emptyBg, artX, artY, artSz, artSz);
                FontFamily iconFam(L"Segoe Fluent Icons");
                const FontFamily* pIconFam = iconFam.IsAvailable() ? &iconFam : FontFamily::GenericSansSerif();
                Font f(pIconFam, 11.0f, FontStyleRegular, UnitPixel);
                SolidBrush wb(isLight ? Color(200, 60, 64, 75) : Color(200, 255, 255, 255));
                StringFormat sf; sf.SetAlignment(StringAlignmentCenter); sf.SetLineAlignment(StringAlignmentCenter);
                g.DrawString(L"\xE8D6", -1, &f, RectF(artX, artY, artSz, artSz), &sf, &wb);
            }

            if (cfg.showPauseOverlay && !data.isPlaying && data.hasSession) {
                SolidBrush dim(Color(120, 0, 0, 0));
                g.FillRectangle(&dim, artX, artY, artSz, artSz);
            }
            g.SetClip(&islandPath);
            curX += baseArtSz + 8.0f;
        }

        // 2. Audio Visualizer: Apple Dynamic Island Multi-Harmonic Sound Bars
        if (cfg.showVisualizer) {
            int nBars = cfg.visualizerBarCount;
            REAL barW = 2.5f;
            REAL gap = 2.2f;
            Color visColor = g_dominantAccentColor;
            if (cfg.visualizerColorMode == L"accent") visColor = isLight ? Color(255, 0, 120, 212) : Color(255, 96, 205, 255);
            else if (cfg.visualizerColorMode == L"white") visColor = isLight ? Color(240, 36, 40, 48) : Color(245, 255, 255, 255);

            SolidBrush visBrush(visColor);
            REAL maxH = (REAL)h - 12.0f;

            // Smooth morph between playing (lively waveform) and paused (calm resting dots)
            if (data.isPlaying) {
                g_visMorphState += (1.0f - g_visMorphState) * 0.16f;
            } else {
                g_visMorphState += (0.0f - g_visMorphState) * 0.12f;
            }

            for (int i = 0; i < nBars; ++i) {
                float dynamicWave = 0.20f;
                if (cfg.dynamicIslandAnimations) {
                    // Apple Dynamic Island multi-harmonic bounce
                    float harm1 = std::sin(g_visWavePhase * (1.1f + i * 0.22f) + i * 0.85f);
                    float harm2 = std::sin(g_visWavePhase * (1.6f - i * 0.14f) + i * 1.45f);
                    dynamicWave = 0.20f + 0.80f * std::abs(0.6f * harm1 + 0.4f * harm2);
                } else {
                    if (cfg.visualizerShape == L"mountain") {
                        float centerFactor = 1.0f - std::abs((i - (nBars - 1) / 2.0f) / (nBars / 2.0f));
                        dynamicWave = 0.2f + 0.8f * centerFactor * std::abs(std::sin(g_visWavePhase + i * 0.9f));
                    } else if (cfg.visualizerShape == L"wave") {
                        dynamicWave = 0.2f + 0.75f * (0.5f + 0.5f * std::sin(g_visWavePhase + i * 0.7f));
                    } else if (cfg.visualizerShape == L"breathe") {
                        dynamicWave = 0.2f + 0.75f * std::abs(std::sin(g_visWavePhase));
                    } else { // mirror / stereo
                        dynamicWave = 0.2f + 0.8f * std::abs(std::sin(g_visWavePhase * 1.15f + i * 1.35f));
                    }
                }

                // Morph smoothly to 3px resting dot when paused
                float amp = (0.15f * (1.0f - g_visMorphState)) + (dynamicWave * g_visMorphState);
                REAL bh = std::max(3.0f, maxH * amp);
                REAL bx = curX + i * (barW + gap);
                REAL by = ((REAL)h - bh) / 2.0f;

                GraphicsPath barPath;
                ConstructRoundedRectangle(barPath, bx, by, barW, bh, barW / 2.0f);
                g.FillPath(&visBrush, &barPath);
            }
            curX += nBars * (barW + gap) + 7.0f;
        }

        // 3. Transport Buttons
        g_barHitBoxes.clear();
        FontFamily fluentFam(L"Segoe Fluent Icons");
        FontFamily mdlFam(L"Segoe MDL2 Assets");
        bool isMDL2 = (cfg.buttonIconStyle == L"mdl2" || !fluentFam.IsAvailable());
        const FontFamily* useIconFam = isMDL2 ? &mdlFam : &fluentFam;

        // Bulletproof play/pause glyph resolution across all Windows versions
        // Segoe MDL2 Assets supports 0xE768 (Play) and 0xE769 (Pause) with 100% guarantee (0xE62E does NOT exist in MDL2!)
        // Segoe Fluent Icons supports 0xF5B0 (PlaySolid), 0xF8AE (PauseSolid), and standard 0xE768/0xE769
        wchar_t playGlyph = isMDL2 ? L'\xE768' : L'\xF5B0';
        wchar_t pauseGlyph = isMDL2 ? L'\xE769' : L'\xF8AE';
        wchar_t activePlayPauseGlyph = data.isPlaying ? pauseGlyph : playGlyph;
        wchar_t repeatGlyph = (data.repeatMode == 1) ? L'\xE8ED' : L'\xE8EE';

        struct BtnItem { bool enabled; int id; wchar_t glyph; };
        BtnItem buttons[] = {
            {cfg.showShuffleBtn,   1, L'\xE8B1'},
            {cfg.showRewindBtn,    6, L'\xE8AC'},
            {cfg.showPrevBtn,      2, L'\xE622'},
            {cfg.showPlayPauseBtn, 3, activePlayPauseGlyph},
            {cfg.showNextBtn,      4, L'\xE623'},
            {cfg.showForwardBtn,   7, L'\xE8AD'},
            {cfg.showRepeatBtn,    5, repeatGlyph}
        };

        int activeBtnCount = 0;
        for (auto& b : buttons) if (b.enabled) activeBtnCount++;
        REAL slotW = 24.0f;
        REAL rightZoneW = activeBtnCount * slotW + 6.0f;
        REAL btnStartX = (REAL)w - rightZoneW;

        Font btnFont(useIconFam, 12.0f, FontStyleRegular, UnitPixel);
        StringFormat centerSf;
        centerSf.SetAlignment(StringAlignmentCenter);
        centerSf.SetLineAlignment(StringAlignmentCenter);

        int bIdx = 0;
        for (auto& b : buttons) {
            if (!b.enabled) continue;
            RectF bRect(btnStartX + bIdx * slotW, 3.0f, slotW - 2.0f, (REAL)h - 6.0f);
            g_barHitBoxes.push_back({b.id, bRect, b.glyph});

            if (g_hoveredBarItem == b.id) {
                GraphicsPath hbPath;
                ConstructRoundedRectangle(hbPath, bRect.X, bRect.Y, bRect.Width, bRect.Height, 6.0f);
                SolidBrush hoverBg(isLight ? Color(25, 0, 0, 0) : Color(55, 255, 255, 255));
                g.FillPath(&hoverBg, &hbPath);
            }

            bool isToggled = (b.id == 1 && data.isShuffle) || (b.id == 5 && data.repeatMode > 0);
            SolidBrush iconBrush(isToggled ? g_dominantAccentColor : (isLight ? Color(245, 28, 30, 36) : Color(255, 255, 255, 255)));
            wchar_t str[2] = {b.glyph, 0};
            g.DrawString(str, -1, &btnFont, bRect, &centerSf, &iconBrush);
            bIdx++;
        }

        // 4. Title Text (Dedicated single line for clean, large, and spacious display)
        REAL textW = std::max(10.0f, btnStartX - curX - 6.0f);
        RectF textClip(curX, 0.0f, textW, (REAL)h);
        g.SetClip(textClip);

        FontFamily uiFamCustom(cfg.dockFontFamily.c_str());
        FontFamily uiFamDefault(L"Segoe UI Variable Display");
        FontFamily uiFallback(L"Segoe UI");
        const FontFamily* pUiFam = uiFamCustom.IsAvailable() ? &uiFamCustom :
                                  (uiFamDefault.IsAvailable() ? &uiFamDefault :
                                  (uiFallback.IsAvailable() ? &uiFallback : FontFamily::GenericSansSerif()));

        INT titleStyle = FontStyleBold;
        if (cfg.dockTitleFontWeight == L"regular") titleStyle = FontStyleRegular;
        else if (cfg.dockTitleFontWeight == L"semibold" || cfg.dockTitleFontWeight == L"bold") titleStyle = FontStyleBold;

        REAL maxTitleSz = std::max(8.0f, (REAL)h - 6.0f);
        REAL titleSz = (REAL)std::clamp((float)cfg.dockTitleFontSize, 8.0f, maxTitleSz);

        Font titleFont(pUiFam, titleSz, titleStyle, UnitPixel);

        // Track-switch slide & fade transition
        g_titleSlideOffset += (0.0f - g_titleSlideOffset) * 0.22f;
        g_titleOpacity += (1.0f - g_titleOpacity) * 0.22f;

        BYTE titleA = (BYTE)std::clamp(255.0f * g_titleOpacity, 20.0f, 255.0f);
        SolidBrush titleBrush(isLight ? Color(titleA, 22, 24, 28) : Color(titleA, 255, 255, 255));

        StringFormat noWrap;
        noWrap.SetFormatFlags(StringFormatFlagsNoWrap);
        noWrap.SetLineAlignment(StringAlignmentCenter);

        RectF titleBounds;
        g.MeasureString(data.title.c_str(), -1, &titleFont, PointF(0, 0), &titleBounds);

        REAL titleX = curX;
        if (titleBounds.Width > textW) {
            titleX -= g_textScrollOffset;
        }

        // Dedicated single-line song title centered vertically in the dock
        RectF textRect(titleX, g_titleSlideOffset, std::max(textW, titleBounds.Width + 20.0f), (REAL)h);
        g.DrawString(data.title.c_str(), -1, &titleFont, textRect, &noWrap, &titleBrush);
    }

    FlushLayeredWindow(hwnd, hdcMem, hbmMem, hbmOld, w, h);
}

// ---------------------------------------------------------------------------
// Render: Mini Player Flyout Menu
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// Render: Mini Player Flyout Menu (Windows 11 Native Style)
// ---------------------------------------------------------------------------

static std::wstring FormatTrackTime(double seconds) {
    int s = (int)std::max(0.0, seconds);
    wchar_t buf[32];
    wsprintfW(buf, L"%d:%02d", s / 60, s % 60);
    return buf;
}


static int ComputeFlyoutHeight(const ModConfig& cfg, const CurrentMediaState& data) {
    return 204; // Windows 11 Native horizontal card height
}

static void RenderFlyoutMenu(HWND hwnd) {
    ModConfig cfg;
    CurrentMediaState data;
    {
        std::lock_guard<std::mutex> lock(g_stateMtx);
        cfg = g_cfg;
        data = g_media;
        EnsureArtworkDecoded(data);
    }

    int w = cfg.flyoutWidth;
    int h = ComputeFlyoutHeight(cfg, data);

    HDC hdcMem = NULL;
    void* pBits = nullptr;
    HBITMAP hbmOld = NULL;
    HBITMAP hbmMem = CreateLayeredPARGBSurface(w, h, &hdcMem, &pBits, &hbmOld);
    if (!hbmMem || !pBits) return;

    {
        Bitmap surface(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)pBits);
        Graphics g(&surface);
        g.SetSmoothingMode(SmoothingModeAntiAlias);
        g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
        g.SetInterpolationMode(InterpolationModeHighQualityBicubic);

        BYTE alpha = (BYTE)std::clamp((int)(g_flyoutAnimProgress * 248.0f), 0, 248);
        bool isLight = DetermineIfLight(cfg);
        REAL cardRadius = (REAL)std::clamp(cfg.flyoutCornerRadius, 0, 40);
        GraphicsPath cardPath;
        ConstructRoundedRectangle(cardPath, 0.5f, 0.5f, (REAL)w - 1.0f, (REAL)h - 1.0f, cardRadius);

        // Windows 11 dynamic tinted acrylic background
        if (isLight) {
            BYTE rTint = (BYTE)std::clamp(244 + (int)(g_dominantAccentColor.GetR() * 0.04f), 235, 255);
            BYTE gTint = (BYTE)std::clamp(245 + (int)(g_dominantAccentColor.GetG() * 0.04f), 235, 255);
            BYTE bTint = (BYTE)std::clamp(248 + (int)(g_dominantAccentColor.GetB() * 0.04f), 238, 255);
            LinearGradientBrush cardGrad(PointF(0, 0), PointF(0, (REAL)h),
                                         Color(alpha, 255, 255, 255), Color(alpha, rTint, gTint, bTint));
            g.FillPath(&cardGrad, &cardPath);
            Pen cardBorder(Color((BYTE)(alpha * 0.14f), 0, 0, 0), 1.0f);
            g.DrawPath(&cardBorder, &cardPath);
        } else {
            BYTE rTint = (BYTE)std::clamp((int)(g_dominantAccentColor.GetR() * 0.38f + 26.0f), 24, 110);
            BYTE gTint = (BYTE)std::clamp((int)(g_dominantAccentColor.GetG() * 0.38f + 26.0f), 24, 110);
            BYTE bTint = (BYTE)std::clamp((int)(g_dominantAccentColor.GetB() * 0.38f + 26.0f), 24, 110);
            BYTE rBot = (BYTE)(rTint * 0.72f);
            BYTE gBot = (BYTE)(gTint * 0.72f);
            BYTE bBot = (BYTE)(bTint * 0.72f);
            LinearGradientBrush cardGrad(PointF(0, 0), PointF(0, (REAL)h),
                                         Color(alpha, rTint, gTint, bTint), Color(alpha, rBot, gBot, bBot));
            g.FillPath(&cardGrad, &cardPath);
            Pen cardBorder(Color((BYTE)(alpha * 0.18f), 255, 255, 255), 1.0f);
            g.DrawPath(&cardBorder, &cardPath);
        }
        g.SetClip(&cardPath);

        // Subtle top edge highlight
        Pen topLight(Color((BYTE)(alpha * (isLight ? 0.08f : 0.22f)), isLight ? 0 : 255, isLight ? 0 : 255, isLight ? 0 : 255), 1.0f);
        g.DrawLine(&topLight, std::max(1.0f, cardRadius), 1.0f, (REAL)w - std::max(1.0f, cardRadius), 1.0f);

        FontFamily uiFamCustom(cfg.flyoutFontFamily.c_str());
        FontFamily uiFamDefault(L"Segoe UI Variable Display");
        FontFamily uiFallback(L"Segoe UI");
        const FontFamily* pUiFam = uiFamCustom.IsAvailable() ? &uiFamCustom :
                                  (uiFamDefault.IsAvailable() ? &uiFamDefault :
                                  (uiFallback.IsAvailable() ? &uiFallback : FontFamily::GenericSansSerif()));

        FontFamily fluentFam(L"Segoe Fluent Icons");
        FontFamily mdlFam(L"Segoe MDL2 Assets");
        const FontFamily* useIconFam = fluentFam.IsAvailable() ? &fluentFam : &mdlFam;

        SolidBrush whiteB(isLight ? Color(alpha, 20, 22, 28) : Color(alpha, 255, 255, 255));
        SolidBrush mutedB(isLight ? Color((BYTE)(alpha * 0.75f), 95, 102, 115) : Color((BYTE)(alpha * 0.72f), 215, 220, 230));
        SolidBrush accentB(Color(alpha, g_dominantAccentColor.GetR(), g_dominantAccentColor.GetG(), g_dominantAccentColor.GetB()));

        StringFormat centerSf;
        centerSf.SetAlignment(StringAlignmentCenter);
        centerSf.SetLineAlignment(StringAlignmentCenter);

        // 1. Top Header Row: Actual App / Website Icon + App Name + Next Session Chevron Button >
        REAL iconSz = 20.0f;
        REAL iconX = 18.0f;
        REAL iconY = 15.0f;

        EnsureAppIconLoaded(data.aumid);

        if (g_pAppIconBitmap) {
            g.DrawImage(g_pAppIconBitmap, RectF(iconX, iconY, iconSz, iconSz));
        } else {
            // Clean fallback icon (Globe for browser, music note for players)
            // NO circular badge, NO play button!
            bool isBrowser = (data.aumid.find(L"brave") != std::wstring::npos ||
                              data.aumid.find(L"Brave") != std::wstring::npos ||
                              data.aumid.find(L"chrome") != std::wstring::npos ||
                              data.aumid.find(L"Chrome") != std::wstring::npos ||
                              data.aumid.find(L"edge") != std::wstring::npos ||
                              data.aumid.find(L"Edge") != std::wstring::npos ||
                              data.aumid.find(L"firefox") != std::wstring::npos ||
                              data.aumid.find(L"Firefox") != std::wstring::npos);
            wchar_t fallbackGlyph = isBrowser ? L'\xE774' : L'\xE8D6';
            Font fallbackIconF(useIconFam, 14.0f, FontStyleRegular, UnitPixel);
            wchar_t glyphStr[2] = {fallbackGlyph, 0};
            g.DrawString(glyphStr, -1, &fallbackIconF, RectF(iconX, iconY - 1.0f, iconSz, iconSz), &centerSf, &whiteB);
        }

        std::wstring appName = GetFriendlyMediaAppName(data.aumid);
        Font appNameFont(pUiFam, (REAL)std::clamp(cfg.flyoutHeaderFontSize, 8, 24), FontStyleBold, UnitPixel);
        StringFormat leftMidSf;
        leftMidSf.SetLineAlignment(StringAlignmentCenter);
        g.DrawString(appName.c_str(), -1, &appNameFont, RectF(iconX + iconSz + 8.0f, 13.0f, (REAL)w - 100.0f, 24.0f), &leftMidSf, &whiteB);

        // Next session switcher button > on top-right
        REAL nextBtnX = (REAL)w - 46.0f;
        REAL nextBtnY = 12.0f;
        REAL nextBtnW = 28.0f;
        REAL nextBtnH = 26.0f;
        GraphicsPath nextBtnPath;
        ConstructRoundedRectangle(nextBtnPath, nextBtnX, nextBtnY, nextBtnW, nextBtnH, 5.0f);
        BYTE nextBtnAlpha = (BYTE)(alpha * (g_hoveredFlyoutItem == 50 ? 0.28f : 0.14f));
        SolidBrush nextBtnBg(Color(nextBtnAlpha, 255, 255, 255));
        g.FillPath(&nextBtnBg, &nextBtnPath);

        Font nextChevronF(useIconFam, 11.0f, FontStyleRegular, UnitPixel);
        wchar_t chevronStr[2] = {L'\xE76C', 0};
        g.DrawString(chevronStr, -1, &nextChevronF, RectF(nextBtnX, nextBtnY, nextBtnW, nextBtnH), &centerSf, &whiteB);

        // 2. Middle Section: Thumbnail on Right (Square by default), Track Title & Artist on Left
        bool isSquare = (cfg.flyoutThumbShape != L"rectangle");
        REAL thumbW = isSquare ? 68.0f : 96.0f;
        REAL thumbH = isSquare ? 68.0f : 58.0f;
        REAL thumbX = (REAL)w - thumbW - 18.0f;
        REAL thumbY = isSquare ? 42.0f : 48.0f;

        REAL thumbRadius = (REAL)std::clamp(cfg.flyoutThumbCornerRadius, 0, 30);
        GraphicsPath thumbPath;
        ConstructRoundedRectangle(thumbPath, thumbX, thumbY, thumbW, thumbH, thumbRadius);
        g.SetClip(&thumbPath);

        if (g_pArtBitmap) {
            g.DrawImage(g_pArtBitmap, RectF(thumbX, thumbY, thumbW, thumbH));
        } else {
            SolidBrush ph(Color(alpha, 34, 38, 48));
            g.FillRectangle(&ph, thumbX, thumbY, thumbW, thumbH);
            Font phFont(useIconFam, 20.0f, FontStyleRegular, UnitPixel);
            SolidBrush phIconB(Color((BYTE)(alpha * 0.55f), 255, 255, 255));
            wchar_t phStr[2] = {L'\xE8D6', 0};
            g.DrawString(phStr, -1, &phFont, RectF(thumbX, thumbY, thumbW, thumbH), &centerSf, &phIconB);
        }

        g.SetClip(&cardPath);
        Pen thumbBorder(Color((BYTE)(alpha * 0.20f), 255, 255, 255), 1.0f);
        g.DrawPath(&thumbBorder, &thumbPath);

        // Track Title & Artist Text on Left
        REAL textLeft = 18.0f;
        REAL textW = thumbX - textLeft - 14.0f;

        Font titleF(pUiFam, (REAL)std::clamp(cfg.flyoutTitleFontSize, 10, 36), FontStyleBold, UnitPixel);
        Font artistF(pUiFam, (REAL)std::clamp(cfg.flyoutArtistFontSize, 8, 28), FontStyleRegular, UnitPixel);

        StringFormat ellipsisNoWrap;
        ellipsisNoWrap.SetFormatFlags(StringFormatFlagsNoWrap);
        ellipsisNoWrap.SetTrimming(StringTrimmingEllipsisCharacter);

        g.DrawString(data.title.c_str(), -1, &titleF, RectF(textLeft, 44.0f, textW, 32.0f), &ellipsisNoWrap, &whiteB);
        g.DrawString(data.artist.c_str(), -1, &artistF, RectF(textLeft, 78.0f, textW, 26.0f), &ellipsisNoWrap, &mutedB);

        // 3. Slider Row: Interactive Windows 11 Timeline Scrubber (Live Real-Time Updates)
        REAL tlLeft = 18.0f;
        REAL tlW = (REAL)w - 36.0f;
        REAL tlY = 118.0f;

        double currentPosSec = g_isDraggingScrubber ?
            (data.durSec * g_dragScrubberRatio) :
            GetRealTimePositionSec(data);
        REAL ratio = (REAL)(currentPosSec / std::max(1.0, data.durSec));
        ratio = std::clamp(ratio, 0.0f, 1.0f);

        SolidBrush trackBg(isLight ? Color((BYTE)(alpha * 0.12f), 0, 0, 0) : Color((BYTE)(alpha * 0.24f), 255, 255, 255));
        GraphicsPath tlBgPath;
        ConstructRoundedRectangle(tlBgPath, tlLeft, tlY, tlW, 4.0f, 2.0f);
        g.FillPath(&trackBg, &tlBgPath);

        if (ratio > 0.001f) {
            GraphicsPath tlProgPath;
            ConstructRoundedRectangle(tlProgPath, tlLeft, tlY, std::max(4.0f, tlW * ratio), 4.0f, 2.0f);
            g.FillPath(&whiteB, &tlProgPath);
        }

        REAL thumbCenterX = tlLeft + tlW * ratio;
        REAL thumbRadiusCircle = 6.0f;
        g.FillEllipse(&whiteB, thumbCenterX - thumbRadiusCircle, tlY + 2.0f - thumbRadiusCircle, thumbRadiusCircle * 2.0f, thumbRadiusCircle * 2.0f);

        Font timeF(pUiFam, (REAL)std::clamp(cfg.flyoutTimeFontSize, 8, 22), FontStyleRegular, UnitPixel);
        StringFormat leftSf, rightSf;
        rightSf.SetAlignment(StringAlignmentFar);
        g.DrawString(FormatTrackTime(currentPosSec).c_str(), -1, &timeF, RectF(tlLeft, tlY + 8.0f, 65.0f, 18.0f), &leftSf, &mutedB);
        g.DrawString(FormatTrackTime(data.durSec).c_str(), -1, &timeF, RectF(tlLeft + tlW - 65.0f, tlY + 8.0f, 65.0f, 18.0f), &rightSf, &mutedB);

        // 4. Transport Controls Row: Shuffle, Solid Previous, Solid Play/Pause, Solid Next, Repeat
        Font mainIconF(useIconFam, 24.0f, FontStyleRegular, UnitPixel);
        Font sideIconF(useIconFam, 19.0f, FontStyleRegular, UnitPixel);
        Font auxIconF(useIconFam, 15.0f, FontStyleRegular, UnitPixel);

        bool isFlyoutMDL2 = (cfg.buttonIconStyle == L"mdl2" || !fluentFam.IsAvailable());
        wchar_t flyoutPlayGlyph = isFlyoutMDL2 ? L'\xE768' : L'\xF5B0';
        wchar_t flyoutPauseGlyph = isFlyoutMDL2 ? L'\xE769' : L'\xF8AE';
        wchar_t fGlyphs[5] = {
            L'\xE8B1',                                                   // Shuffle
            L'\xE622',                                                   // Previous |◀
            data.isPlaying ? flyoutPauseGlyph : flyoutPlayGlyph,          // Play / Pause
            L'\xE623',                                                   // Next ▶|
            (data.repeatMode == 1) ? L'\xE8ED' : L'\xE8EE'               // Repeat
        };

        REAL rowW = 258.0f;
        REAL startX = (w - rowW) / 2.0f;
        REAL rowCenterY = 168.0f;

        struct BtnLayout {
            int id;
            RectF rc;
            Font* pFont;
        } btnLayouts[5] = {
            {1, RectF(startX, rowCenterY - 16.0f, 34.0f, 32.0f), &auxIconF},
            {2, RectF(startX + 48.0f, rowCenterY - 17.0f, 38.0f, 34.0f), &sideIconF},
            {3, RectF(startX + 104.0f, rowCenterY - 20.0f, 46.0f, 40.0f), &mainIconF},
            {4, RectF(startX + 168.0f, rowCenterY - 17.0f, 38.0f, 34.0f), &sideIconF},
            {5, RectF(startX + 224.0f, rowCenterY - 16.0f, 34.0f, 32.0f), &auxIconF}
        };

        for (int i = 0; i < 5; ++i) {
            auto& bl = btnLayouts[i];
            if (g_hoveredFlyoutItem == bl.id) {
                GraphicsPath bp;
                ConstructRoundedRectangle(bp, bl.rc.X, bl.rc.Y, bl.rc.Width, bl.rc.Height, 6.0f);
                SolidBrush hb(Color((BYTE)(alpha * 0.16f), 255, 255, 255));
                g.FillPath(&hb, &bp);
            }
            bool activeToggle = (bl.id == 1 && data.isShuffle) || (bl.id == 5 && data.repeatMode > 0);
            wchar_t s[2] = {fGlyphs[i], 0};
            g.DrawString(s, -1, bl.pFont, bl.rc, &centerSf, activeToggle ? &accentB : &whiteB);
        }
    }

    FlushLayeredWindow(hwnd, hdcMem, hbmMem, hbmOld, w, h);
}

// ---------------------------------------------------------------------------
// Hit Testing & Context Menu
// ---------------------------------------------------------------------------

static int HitTestBar(int x, int y) {
    for (auto const& b : g_barHitBoxes) {
        if (x >= b.rect.X && x <= b.rect.X + b.rect.Width &&
            y >= b.rect.Y && y <= b.rect.Y + b.rect.Height) {
            return b.id;
        }
    }
    return 0; // Main body
}

static int HitTestFlyout(int x, int y, int w, bool showSessionList, int sessionCount) {
    // 1. Next session chevron button > on top-right: [w - 48 .. w - 16], y in [10 .. 40]
    if (x >= w - 48 && x <= w - 16 && y >= 10 && y <= 40) {
        return 50; // Next session
    }

    // 2. App Icon & Header Title: [14 .. w - 54], y in [10 .. 42] -> Click to bring app to front!
    if (x >= 14 && x <= w - 54 && y >= 10 && y <= 42) {
        return 20; // Header clicked -> bring media app to foreground
    }

    // 3. Thumbnail on middle-right: [w - 114 .. w - 14], y in [38 .. 114]
    if (x >= w - 114 && x <= w - 14 && y >= 38 && y <= 114) {
        return 20; // Thumbnail clicked -> bring media app to foreground
    }

    // 3. Timeline Scrubber slider: x in [16 .. w - 16], y in [110 .. 138]
    if (x >= 16 && x <= w - 16 && y >= 110 && y <= 138) {
        return 10; // Timeline scrubber
    }

    // 4. Transport buttons row: y in [148 .. 192]
    if (y >= 148 && y <= 192) {
        REAL rowW = 258.0f;
        REAL startX = (w - rowW) / 2.0f;
        if (x >= startX && x <= startX + 38.0f) return 1;           // Shuffle
        if (x >= startX + 44.0f && x <= startX + 92.0f) return 2;  // Prev
        if (x >= startX + 98.0f && x <= startX + 158.0f) return 3; // Play/Pause
        if (x >= startX + 162.0f && x <= startX + 210.0f) return 4;// Next
        if (x >= startX + 216.0f && x <= startX + 258.0f) return 5;// Repeat
    }

    return -1;
}

static void DisplayContextMenu(HWND hwnd) {
    HMENU hMenu = CreatePopupMenu();
    AppendMenuW(hMenu, MF_STRING, 1, L"Play / Pause");
    AppendMenuW(hMenu, MF_STRING, 2, L"Next Track");
    AppendMenuW(hMenu, MF_STRING, 3, L"Previous Track");
    AppendMenuW(hMenu, MF_SEPARATOR, 0, NULL);
    AppendMenuW(hMenu, MF_STRING, 4, L"Rewind 5s");
    AppendMenuW(hMenu, MF_STRING, 5, L"Forward 5s");
    AppendMenuW(hMenu, MF_STRING, 6, L"Toggle Shuffle");
    AppendMenuW(hMenu, MF_STRING, 7, L"Cycle Repeat Mode");
    AppendMenuW(hMenu, MF_SEPARATOR, 0, NULL);
    AppendMenuW(hMenu, MF_STRING, 8, L"Switch Media Session");
    AppendMenuW(hMenu, MF_STRING, 9, L"Open Media Application");
    AppendMenuW(hMenu, MF_STRING, 10, L"Toggle Mini Player Flyout");

    POINT pt;
    GetCursorPos(&pt);
    SetForegroundWindow(hwnd);
    int sel = TrackPopupMenu(hMenu, TPM_RETURNCMD | TPM_NONOTIFY, pt.x, pt.y, 0, hwnd, NULL);
    DestroyMenu(hMenu);

    switch (sel) {
        case 1: TriggerPlaybackActionAsync(3); break;
        case 2: TriggerPlaybackActionAsync(4); break;
        case 3: TriggerPlaybackActionAsync(2); break;
        case 4: TriggerPlaybackActionAsync(6); break;
        case 5: TriggerPlaybackActionAsync(7); break;
        case 6: TriggerPlaybackActionAsync(1); break;
        case 7: TriggerPlaybackActionAsync(5); break;
        case 8: TriggerPlaybackActionAsync(12); break;
        case 9: {
            std::wstring aumid;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                aumid = g_media.aumid;
            }
            BringActiveMediaAppToForeground(aumid);
            break;
        }
        case 10: g_bFlyoutOpen = !g_bFlyoutOpen; break;
    }
}

// ---------------------------------------------------------------------------
// Window Procedures & Mouse Hooks
// ---------------------------------------------------------------------------

static LRESULT CALLBACK FlyoutLowLevelMouseProc(int nCode, WPARAM wParam, LPARAM lParam) {
    if (nCode >= 0 && g_bFlyoutOpen) {
        if (wParam == WM_LBUTTONDOWN || wParam == WM_RBUTTONDOWN ||
            wParam == WM_NCLBUTTONDOWN || wParam == WM_NCRBUTTONDOWN) {
            MSLLHOOKSTRUCT* pMouse = reinterpret_cast<MSLLHOOKSTRUCT*>(lParam);
            POINT pt = pMouse->pt;
            RECT rcBar = {}, rcFly = {};
            if (g_hBarWnd && IsWindow(g_hBarWnd)) GetWindowRect(g_hBarWnd, &rcBar);
            if (g_hFlyoutWnd && IsWindow(g_hFlyoutWnd)) GetWindowRect(g_hFlyoutWnd, &rcFly);
            if (!PtInRect(&rcBar, pt) && !PtInRect(&rcFly, pt)) {
                // Clicked outside both the dock bar and the flyout
                g_bFlyoutOpen = false;
                if (g_hBarWnd && IsWindow(g_hBarWnd)) {
                    PostMessageW(g_hBarWnd, WM_USER + 101, 0, 0);
                }
            }
        }
    }
    return CallNextHookEx(g_hFlyoutMouseHook, nCode, wParam, lParam);
}

static void UpdateFlyoutHookState(bool enable) {
    if (enable) {
        if (!g_hFlyoutMouseHook) {
            g_hFlyoutMouseHook = SetWindowsHookExW(WH_MOUSE_LL, FlyoutLowLevelMouseProc, GetModuleHandle(NULL), 0);
        }
    } else {
        if (g_hFlyoutMouseHook) {
            UnhookWindowsHookEx(g_hFlyoutMouseHook);
            g_hFlyoutMouseHook = NULL;
        }
    }
}

static LRESULT CALLBACK CompactBarWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_NCHITTEST:
            return HTCLIENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_SETCURSOR:
            SetCursor(LoadCursor(NULL, IDC_HAND));
            return TRUE;
        case WM_MOUSEMOVE: {
            TRACKMOUSEEVENT tme = {sizeof(tme), TME_LEAVE, hwnd, 0};
            TrackMouseEvent(&tme);
            g_hoveredBarItem = HitTestBar(GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam));
            return 0;
        }
        case WM_MOUSELEAVE:
            g_hoveredBarItem = -1;
            return 0;
        case WM_LBUTTONUP: {
            int hit = HitTestBar(GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam));
            if (hit >= 1 && hit <= 7) {
                TriggerPlaybackActionAsync(hit);
            } else {
                std::wstring act;
                {
                    std::lock_guard<std::mutex> lock(g_stateMtx);
                    act = g_cfg.clickAction;
                }
                if (act == L"play_pause") TriggerPlaybackActionAsync(3);
                else if (act == L"switch_session") TriggerPlaybackActionAsync(12);
                else {
                    g_bFlyoutOpen = !g_bFlyoutOpen;
                    UpdateFlyoutHookState(g_bFlyoutOpen);
                }
            }
            return 0;
        }
        case WM_LBUTTONDBLCLK: {
            std::wstring aumid;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                aumid = g_media.aumid;
            }
            BringActiveMediaAppToForeground(aumid);
            return 0;
        }
        case WM_RBUTTONUP:
            DisplayContextMenu(hwnd);
            return 0;
        case WM_MOUSEWHEEL: {
            int delta = GET_WHEEL_DELTA_WPARAM(wParam);
            std::wstring wAct;
            std::wstring aumid;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                wAct = g_cfg.wheelAction;
                aumid = g_media.aumid;
            }
            if (wAct == L"volume") {
                AdjustSystemMasterVolume(delta > 0);
            } else if (wAct == L"app_volume") {
                AdjustTargetAppVolume(aumid, (delta > 0) ? 0.03f : -0.03f);
            } else if (wAct == L"seek") {
                TriggerPlaybackActionAsync((delta > 0) ? 7 : 6);
            } else if (wAct == L"switch_tracks") {
                TriggerPlaybackActionAsync((delta > 0) ? 4 : 2);
            }
            return 0;
        }
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}


static LRESULT CALLBACK FlyoutWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_NCHITTEST:
            return HTCLIENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_SETCURSOR:
            SetCursor(LoadCursor(NULL, IDC_HAND));
            return TRUE;
        case WM_LBUTTONDOWN: {
            int x = GET_X_LPARAM(lParam);
            int y = GET_Y_LPARAM(lParam);
            int fw;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                fw = g_cfg.flyoutWidth;
            }
            if (y >= 110 && y <= 138 && x >= 16 && x <= fw - 16) {
                g_isDraggingScrubber = true;
                SetCapture(hwnd);
                double ratio = std::clamp((double)(x - 18) / (double)(fw - 36), 0.0, 1.0);
                g_dragScrubberRatio = ratio;
                TriggerPlaybackActionAsync(10, ratio);
                return 0;
            }
            break;
        }
        case WM_MOUSEMOVE: {
            int x = GET_X_LPARAM(lParam);
            int y = GET_Y_LPARAM(lParam);
            int fw;
            bool showSessions;
            int sessCount;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                fw = g_cfg.flyoutWidth;
                showSessions = g_cfg.showSessionList;
                sessCount = (int)g_media.sessionList.size();
            }
            if (g_isDraggingScrubber) {
                double ratio = std::clamp((double)(x - 18) / (double)(fw - 36), 0.0, 1.0);
                g_dragScrubberRatio = ratio;
                return 0;
            }
            TRACKMOUSEEVENT tme = {sizeof(tme), TME_LEAVE, hwnd, 0};
            TrackMouseEvent(&tme);
            g_hoveredFlyoutItem = HitTestFlyout(x, y, fw, showSessions, sessCount);
            return 0;
        }
        case WM_MOUSELEAVE:
            if (!g_isDraggingScrubber) {
                g_hoveredFlyoutItem = -1;
            }
            return 0;
        case WM_LBUTTONUP: {
            if (g_isDraggingScrubber) {
                g_isDraggingScrubber = false;
                ReleaseCapture();
                TriggerPlaybackActionAsync(10, g_dragScrubberRatio);
                return 0;
            }
            int x = GET_X_LPARAM(lParam);
            int y = GET_Y_LPARAM(lParam);
            int fw;
            bool showSessions;
            int sessCount;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                fw = g_cfg.flyoutWidth;
                showSessions = g_cfg.showSessionList;
                sessCount = (int)g_media.sessionList.size();
            }
            int hit = HitTestFlyout(x, y, fw, showSessions, sessCount);
            if (hit >= 1 && hit <= 5) {
                TriggerPlaybackActionAsync(hit);
            } else if (hit == 10) {
                double ratio = std::clamp((double)(x - 18) / (double)(fw - 36), 0.0, 1.0);
                TriggerPlaybackActionAsync(10, ratio);
            } else if (hit == 20) {
                // Clicked album / video thumbnail -> bring media app to foreground
                std::wstring aumid;
                {
                    std::lock_guard<std::mutex> lock(g_stateMtx);
                    aumid = g_media.aumid;
                }
                BringActiveMediaAppToForeground(aumid);
            } else if (hit == 50) {
                // Clicked next session chevron button >
                TriggerPlaybackActionAsync(12);
            } else if (hit == -1) {
                // Clicked outside controls on flyout card -> close flyout
                g_bFlyoutOpen = false;
                UpdateFlyoutHookState(false);
            }
            return 0;
        }
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

// ---------------------------------------------------------------------------
// Main UI Message & Placement Thread
// ---------------------------------------------------------------------------

static std::wstring g_lastTrackTitle = L"";
static float g_maxTrackOverflow = 0.0f;

static void UiManagementThreadProc() {
    g_uiThreadId = GetCurrentThreadId();
    GdiplusStartupInput gsi;
    ULONG_PTR gdiplusToken;
    GdiplusStartup(&gdiplusToken, &gsi, NULL);

    HINSTANCE hInst = GetModuleHandle(NULL);

    WNDCLASSEXW wcBar = {sizeof(WNDCLASSEXW)};
    wcBar.style = CS_DBLCLKS;
    wcBar.lpfnWndProc = CompactBarWndProc;
    wcBar.hInstance = hInst;
    wcBar.hCursor = LoadCursor(NULL, IDC_HAND);
    wcBar.lpszClassName = L"PowerToysDockMediaBarClass";
    RegisterClassExW(&wcBar);

    WNDCLASSEXW wcFly = {sizeof(WNDCLASSEXW)};
    wcFly.lpfnWndProc = FlyoutWndProc;
    wcFly.hInstance = hInst;
    wcFly.hCursor = LoadCursor(NULL, IDC_HAND);
    wcFly.lpszClassName = L"PowerToysDockMediaFlyoutClass";
    RegisterClassExW(&wcFly);

    g_hBarWnd = CreateWindowExW(
        WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        wcBar.lpszClassName, L"", WS_POPUP,
        0, 0, g_cfg.playerWidth, g_cfg.playerHeight,
        NULL, NULL, hInst, NULL);

    g_hFlyoutWnd = CreateWindowExW(
        WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        wcFly.lpszClassName, L"", WS_POPUP,
        0, 0, g_cfg.flyoutWidth, 320,
        NULL, NULL, hInst, NULL);

    g_lastActivePlayTick = GetTickCount();
    SetTimer(g_hBarWnd, 1, 16, NULL);
    int frameCounter = 0;

    // Discover dock window immediately on startup
    EnumWindows(DetectDockWindowEnum, 0);

    MSG msg;
    while (g_bIsRunning && GetMessageW(&msg, NULL, 0, 0)) {
        if ((msg.message == WM_TIMER && msg.hwnd == g_hBarWnd) ||
            msg.message == (WM_USER + 100) ||
            msg.message == (WM_USER + 101) ||
            (msg.message == WM_TIMER && msg.hwnd == NULL)) {
            frameCounter++;
            if (!g_hDockWnd || !IsWindow(g_hDockWnd)) {
                g_hDockWnd = NULL;
                EnumWindows(DetectDockWindowEnum, 0);
            }

            ModConfig cfg;
            CurrentMediaState data;
            {
                std::lock_guard<std::mutex> lock(g_stateMtx);
                cfg = g_cfg;
                data = g_media;
            }

            if (data.isPlaying) {
                g_lastActivePlayTick = GetTickCount();
            }

            bool hideBar = false;
            if (!g_hDockWnd || !IsWindowVisible(g_hDockWnd)) hideBar = true;
            if (cfg.hideWhenNoMedia && !data.hasSession) hideBar = true;
            if (cfg.hideInFullscreen && CheckForegroundFullscreen()) hideBar = true;
            if (cfg.idleTimeoutSec > 0 && !data.isPlaying &&
                (GetTickCount() - g_lastActivePlayTick) > (DWORD)(cfg.idleTimeoutSec * 1000)) {
                hideBar = true;
            }

            if (!hideBar) {
                RECT dockRc;
                GetWindowRect(g_hDockWnd, &dockRc);
                int dockW = dockRc.right - dockRc.left;
                int dockH = dockRc.bottom - dockRc.top;

                // Accurately determine monitor bounds for multi-monitor setups
                HMONITOR hMon = MonitorFromWindow(g_hDockWnd, MONITOR_DEFAULTTONEAREST);
                MONITORINFO mi = {sizeof(mi)};
                GetMonitorInfo(hMon, &mi);
                int monTop = mi.rcMonitor.top;
                int monBottom = mi.rcMonitor.bottom;
                int monH = monBottom - monTop;

                bool dockAtTop = (dockRc.top <= monTop + 24);
                bool dockAtBottom = (dockRc.bottom >= monBottom - 24);

                // Apple Dynamic Island fluid hover morph animation
                float targetHover = (g_hoveredBarItem >= 0) ? 1.0f : 0.0f;
                if (cfg.dynamicIslandAnimations) {
                    g_hoverMorph += (targetHover - g_hoverMorph) * 0.18f;
                } else {
                    g_hoverMorph = 0.0f;
                }

                int animW = cfg.playerWidth + (int)(g_hoverMorph * 14.0f);
                int animH = cfg.playerHeight;

                int targetX = 0;
                int targetY = 0;

                bool isAttachedTop = false;
                bool isAttachedBottom = false;

                // Support both horizontal and vertical dock layouts
                if (dockW >= dockH) { // Horizontal Dock (Top or Bottom)
                    targetX = dockRc.left + (dockW - animW) / 2;
                    if (cfg.dockAlignment == L"left") targetX = dockRc.left + 12;
                    else if (cfg.dockAlignment == L"right") targetX = dockRc.right - animW - 12;
                    targetX += cfg.horizontalOffset;

                    if (cfg.attachToScreenEdge && dockAtTop) {
                        // Directly flush with screen top edge (0 gap between screen and control area!)
                        targetY = monTop + cfg.verticalOffset;
                        isAttachedTop = (cfg.verticalOffset <= 0);
                    } else if (cfg.attachToScreenEdge && dockAtBottom) {
                        // Directly flush with screen bottom edge
                        targetY = monBottom - animH - cfg.verticalOffset;
                        isAttachedBottom = (cfg.verticalOffset <= 0);
                    } else {
                        targetY = dockRc.top + (dockH - animH) / 2 + cfg.verticalOffset;
                    }
                } else { // Vertical Dock (Left or Right)
                    targetX = dockRc.left + (dockW - animW) / 2 + cfg.horizontalOffset;
                    targetY = dockRc.top + (dockH - animH) / 2;
                    if (cfg.dockAlignment == L"left") targetY = dockRc.top + 16;
                    else if (cfg.dockAlignment == L"right") targetY = dockRc.bottom - animH - 16;
                    targetY += cfg.verticalOffset;
                }

                RECT barRc = {targetX, targetY, targetX + animW, targetY + animH};
                if (!g_bBarVisible || memcmp(&barRc, &g_lastBarPos, sizeof(RECT)) != 0) {
                    SetWindowPos(g_hBarWnd, HWND_TOPMOST, targetX, targetY,
                                 animW, animH, SWP_NOACTIVATE | SWP_SHOWWINDOW);
                    g_lastBarPos = barRc;
                    g_bBarVisible = true;
                }

                // Text marquee animation reset on new title
                if (data.title != g_lastTrackTitle) {
                    g_lastTrackTitle = data.title;
                    g_textScrollOffset = 0.0f;
                    g_scrollForward = true;
                    g_scrollPauseTicks = 45;
                }

                if (cfg.scrollMode == L"loop") {
                    g_textScrollOffset += (float)cfg.scrollSpeed * 0.45f;
                    if (g_textScrollOffset > 320.0f) g_textScrollOffset = -120.0f;
                } else { // bounce
                    if (g_scrollPauseTicks > 0) {
                        g_scrollPauseTicks--;
                    } else {
                        float delta = (float)cfg.scrollSpeed * 0.4f;
                        if (g_scrollForward) {
                            g_textScrollOffset += delta;
                            if (g_textScrollOffset > 95.0f) {
                                g_scrollForward = false;
                                g_scrollPauseTicks = 35;
                            }
                        } else {
                            g_textScrollOffset -= delta;
                            if (g_textScrollOffset <= 0.0f) {
                                g_textScrollOffset = 0.0f;
                                g_scrollForward = true;
                                g_scrollPauseTicks = 35;
                            }
                        }
                    }
                }

                g_visWavePhase += 0.20f;
                RenderCompactBar(g_hBarWnd, animW, animH, isAttachedTop, isAttachedBottom);

                // Dynamic Island Spring Animation for Mini Player Flyout
                if (g_bFlyoutOpen) {
                    UpdateFlyoutHookState(true);
                    if (cfg.dynamicIslandAnimations) {
                        float diff = 1.0f - g_flyoutAnimProgress;
                        g_flyoutVelocity += diff * 0.28f;
                        g_flyoutVelocity *= 0.68f; // Spring damping
                        g_flyoutAnimProgress += g_flyoutVelocity;
                        if (std::abs(diff) < 0.003f && std::abs(g_flyoutVelocity) < 0.003f) {
                            g_flyoutAnimProgress = 1.0f;
                            g_flyoutVelocity = 0.0f;
                        }
                    } else {
                        g_flyoutAnimProgress += (1.0f - g_flyoutAnimProgress) * 0.25f;
                        if (g_flyoutAnimProgress > 0.99f) g_flyoutAnimProgress = 1.0f;
                    }
                } else {
                    // Smooth, monotonic fast retraction (zero bounce/flicker)
                    g_flyoutVelocity = 0.0f;
                    g_flyoutAnimProgress -= std::max(0.04f, g_flyoutAnimProgress * 0.30f);
                    if (g_flyoutAnimProgress <= 0.02f) {
                        g_flyoutAnimProgress = 0.0f;
                        UpdateFlyoutHookState(false);
                    }
                }

                if (g_flyoutAnimProgress > 0.005f) {
                    int fw = cfg.flyoutWidth;
                    int fh = ComputeFlyoutHeight(cfg, data);
                    int fx = targetX + (animW - fw) / 2;

                    // Clamp to monitor boundaries
                    int monLeft = mi.rcMonitor.left;
                    int monRight = mi.rcMonitor.right;
                    if (fx < monLeft + 8) fx = monLeft + 8;
                    if (fx + fw > monRight - 8) fx = monRight - 8 - fw;

                    int startY = dockAtBottom ? (targetY - fh + 20) : (targetY + animH - 20);
                    int endY   = dockAtBottom ? (targetY - fh - 8)  : (targetY + animH + 6);
                    int fy     = startY + (int)((endY - startY) * g_flyoutAnimProgress);

                    RECT flyRc = {fx, fy, fx + fw, fy + fh};
                    if (!g_bFlyoutVisible || memcmp(&flyRc, &g_lastFlyoutPos, sizeof(RECT)) != 0) {
                        SetWindowPos(g_hFlyoutWnd, HWND_TOPMOST, fx, fy, fw, fh,
                                     SWP_NOACTIVATE | SWP_SHOWWINDOW);
                        g_lastFlyoutPos = flyRc;
                        g_bFlyoutVisible = true;
                    }
                    RenderFlyoutMenu(g_hFlyoutWnd);
                } else if (g_bFlyoutVisible) {
                    ShowWindow(g_hFlyoutWnd, SW_HIDE);
                    g_bFlyoutVisible = false;
                    memset(&g_lastFlyoutPos, 0, sizeof(RECT));
                }
            } else {
                if (g_bBarVisible) {
                    ShowWindow(g_hBarWnd, SW_HIDE);
                    g_bBarVisible = false;
                }
                if (g_bFlyoutVisible) {
                    ShowWindow(g_hFlyoutWnd, SW_HIDE);
                    g_bFlyoutVisible = false;
                }
            }
        }
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    KillTimer(g_hBarWnd, 1);
    DestroyWindow(g_hFlyoutWnd);
    DestroyWindow(g_hBarWnd);
    UnregisterClassW(wcFly.lpszClassName, hInst);
    UnregisterClassW(wcBar.lpszClassName, hInst);
    if (g_pArtBitmap) { delete g_pArtBitmap; g_pArtBitmap = nullptr; }
    {
        std::lock_guard<std::mutex> lock(g_appIconMtx);
        if (g_pAppIconBitmap) { delete g_pAppIconBitmap; g_pAppIconBitmap = nullptr; }
    }
    GdiplusShutdown(gdiplusToken);
}

// ---------------------------------------------------------------------------
// Windhawk Module Lifecycle Hooks
// ---------------------------------------------------------------------------

BOOL Wh_ModInit() {
    ReloadModSettings();
    g_bIsRunning = true;
    g_workerSmtcThread = std::thread(SmtcPollingProc);
    g_workerUiThread = std::thread(UiManagementThreadProc);
    return TRUE;
}

void Wh_ModSettingsChanged() {
    ReloadModSettings();
    // Invalidate positions so the UI thread repositions the bar immediately.
    memset(&g_lastBarPos,    0, sizeof(RECT));
    memset(&g_lastFlyoutPos, 0, sizeof(RECT));
    // Also force dock re-detection in case monitor or dock size changed.
    g_hDockWnd = NULL;
    // Wake the UI thread immediately with custom message
    if (g_hBarWnd && IsWindow(g_hBarWnd)) {
        PostMessageW(g_hBarWnd, WM_USER + 100, 0, 0);
    } else if (g_uiThreadId != 0) {
        PostThreadMessageW(g_uiThreadId, WM_USER + 100, 0, 0);
    }
}

void Wh_ModUninit() {
    UpdateFlyoutHookState(false);
    g_bIsRunning = false;
    if (g_uiThreadId != 0) {
        PostThreadMessageW(g_uiThreadId, WM_QUIT, 0, 0);
    }
    if (g_workerUiThread.joinable()) g_workerUiThread.join();
    if (g_workerSmtcThread.joinable()) g_workerSmtcThread.join();
}
