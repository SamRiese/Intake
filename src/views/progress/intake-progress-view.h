#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_PROGRESS_VIEW (intake_progress_view_get_type ())

G_DECLARE_FINAL_TYPE (IntakeProgressView, intake_progress_view, INTAKE, PROGRESS_VIEW, AdwBin)

G_END_DECLS

