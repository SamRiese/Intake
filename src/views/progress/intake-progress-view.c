#include "config.h"

#include "intake-progress-view.h"

struct _IntakeProgressView
{
  AdwBin parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeProgressView, intake_progress_view, ADW_TYPE_BIN)

static void
intake_progress_view_class_init (IntakeProgressViewClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/progress/intake-progress-view.ui");
}

static void
intake_progress_view_init (IntakeProgressView *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

