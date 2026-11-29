// SPDX-FileCopyrightText: 2024 Darshan Phaldesai <dev.darshanphaldesai@gmail.com>
// SPDX-License-Identifier: MPL-2.0

#pragma once

#include <KAboutData>
#include <memory>

#include "rust/cxx.h"

namespace rust {
namespace kf6 {

auto from(const QString &componentName, const QString &displayName, const QString &version,
          const QString &shortDescription, int license) -> std::unique_ptr<KAboutData>;

auto fromAppStreamFile(const QString &appStreamFileName) -> std::unique_ptr<KAboutData>;

auto fromAppStreamId(const QString &applicationId) -> std::unique_ptr<KAboutData>;

auto fromAppStreamForApplication() -> std::unique_ptr<KAboutData>;

void setApplicationData(const KAboutData &aboutData);

} // namespace kf6
} // namespace rust

namespace rust {

template<>
struct IsRelocatable<KAboutPerson> : ::std::true_type
{};

}
