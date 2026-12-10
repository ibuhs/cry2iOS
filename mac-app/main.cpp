// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/crysis2_init.h"

class Crysis2App : public rex::app::TitleApp {
 public:
  Crysis2App() : TitleApp("crysis2", kPPCImageConfig) {}
};

REX_TITLE_APP(Crysis2App)
