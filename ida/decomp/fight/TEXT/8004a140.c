// sub_8004A140
int sub_8004A140()
{
  sub_8004C4E0();
  sub_8004C3A4();
  dword_80098D38 = nullptr;
  dword_80098D34 = nullptr;
  dword_80098D30 = nullptr;
  sub_8004A1D8();
  sub_8004D260(0);
  dword_80063200 = (int (__fastcall *)(_DWORD, _DWORD))sub_8004A9E0;
  dword_80063204 = (int (__fastcall *)(_DWORD, _DWORD))sub_8004B048;
  VSyncCallbacks(0, (int)sub_8004A688);
  dword_80063220 = 1;
  dword_800630A0 = 1;
  return 1;
}

