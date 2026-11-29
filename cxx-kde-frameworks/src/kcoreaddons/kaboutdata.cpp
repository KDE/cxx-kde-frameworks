// SPDX-FileCopyrightText: 2024 Darshan Phaldesai <dev.darshanphaldesai@gmail.com>
// SPDX-License-Identifier: MPL-2.0

#include "cxx-kde-frameworks/kcoreaddons/kaboutdata.h"
#include <cxx-qt-lib/assertion_utils.h>

namespace rust {
namespace kf6 {

auto from(const QString &componentName, const QString &displayName, const QString &version,
          const QString &shortDescription,
          int license) -> std::unique_ptr<KAboutData> {
  return std::make_unique<KAboutData>(
      componentName, displayName, version, shortDescription,
      static_cast<KAboutLicense::LicenseKey>(license));
}

auto fromAppStreamFile(const QString &appStreamFileName) -> std::unique_ptr<KAboutData>
{
  return std::make_unique<KAboutData>(KAboutData::fromAppStreamFile(appStreamFileName));
}

auto fromAppStreamId(const QString &applicationId) -> std::unique_ptr<KAboutData>
{
  return std::make_unique<KAboutData>(KAboutData::fromAppStreamId(applicationId));
}

auto fromAppStreamForApplication() -> std::unique_ptr<KAboutData>
{
  return std::make_unique<KAboutData>(KAboutData::fromAppStreamForApplication());
}

void setApplicationData(const KAboutData &aboutData) {
  KAboutData::setApplicationData(aboutData);
}

} // namespace kf6
} // namespace rust


assert_alignment_and_size(KAboutPerson, { ::std::size_t a0; });

static_assert(!::std::is_trivially_copy_assignable<KAboutPerson>::value);
static_assert(!::std::is_trivially_copy_constructible<KAboutPerson>::value);

static_assert(!::std::is_trivially_destructible<KAboutPerson>::value);

static_assert(QTypeInfo<KAboutPerson>::isRelocatable);
