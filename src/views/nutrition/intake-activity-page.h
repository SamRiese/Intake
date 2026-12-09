#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_ACTIVITY_PAGE (intake_activity_page_get_type ())

G_DECLARE_FINAL_TYPE (IntakeActivityPage, intake_activity_page, INTAKE, ACTIVITY_PAGE, AdwBin)

G_END_DECLS
