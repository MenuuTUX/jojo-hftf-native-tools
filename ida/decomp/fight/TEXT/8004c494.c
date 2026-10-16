// sub_8004C494
int sub_8004C494()
{
  dword_80063204 = nullptr;
  dword_80063200 = nullptr;
  dword_80063210 = 0;
  dword_8006320C = 0;
  ResetCallback();
  return InterruptCallback(2, (int)sub_8004CA20);
}

