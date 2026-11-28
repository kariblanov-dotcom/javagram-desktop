/*
This file is part of Caregram Desktop,
a Telegram Desktop fork for the Caregram multi-server client.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

#include "base/const_string.h"

namespace Branding {

// The name of the product. The full name is used where the application
// is named in prose, the short name where little space is available.
constexpr auto AppName = "Caregram Desktop"_cs;
constexpr auto ShortAppName = "Caregram"_cs;

// The Qt application name and the company the product is published as.
constexpr auto ApplicationName = "CaregramDesktop"_cs;
constexpr auto CompanyName = "Caregram"_cs;

// The identity of the installed application: the desktop entry, the
// D-Bus service and the AppStream metadata all use it.
constexpr auto BundleIdentifier = "org.caregram.desktop"_cs;
constexpr auto MacOSBundleIdentifier = "com.caregram.Caregram"_cs;

// The executable, and the macOS bundle built around it.
constexpr auto OutputName = "Caregram"_cs;

// The custom URL scheme the application answers to.
constexpr auto UrlScheme = "srv"_cs;

// Where the project lives.
constexpr auto Homepage = "https://caregram.app"_cs;

// The domain the client fetches the server list and the update
// manifest from.
constexpr auto RemoteDomain = "https://caregram.app"_cs;

} // namespace Branding
