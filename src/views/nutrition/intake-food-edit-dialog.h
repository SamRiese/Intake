#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_FOOD_EDIT_DIALOG (intake_food_edit_dialog_get_type ())

G_DECLARE_FINAL_TYPE (IntakeFoodEditDialog, intake_food_edit_dialog, INTAKE, FOOD_EDIT_DIALOG, AdwDialog)

IntakeFoodEditDialog *intake_food_edit_dialog_new (void);

G_END_DECLS
