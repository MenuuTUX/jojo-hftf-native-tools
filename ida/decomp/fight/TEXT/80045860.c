// sub_80045860
int sub_80045860()
{
  dword_800987BC = 0;
  dword_800987F4 = nullptr;
  UserFuncInit();
  dword_800987B0 = 0;
  dword_800987B4 = 0;
  dword_800987B8 = 0;
  dword_80098804 = 0;
  dword_800987C4 = -1;
  dword_800987FC = 1;
  dword_800987F8[0] = 1;
  dword_80098800[0] = 0;
  card_start();
  return VSyncCallbacks(7, (int)sub_80047478);
}

