#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_ACTIVITY_ADD_DIALOG (intake_activity_add_dialog_get_type ())

G_DECLARE_FINAL_TYPE (IntakeActivityAddDialog, intake_activity_add_dialog, INTAKE, ACTIVITY_ADD_DIALOG, AdwDialog)

IntakeActivityAddDialog *intake_activity_add_dialog_new (void);

G_END_DECLS
