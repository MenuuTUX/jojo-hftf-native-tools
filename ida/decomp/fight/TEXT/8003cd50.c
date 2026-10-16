// startIntrDMA
int (__fastcall *startIntrDMA())(int, int)
{
  sub_8003CFC8(dword_80062794, 8);
  *(_DWORD *)dword_80062790 = 0;
  InterruptCallback(3, (int)sub_8003CD9C);
  return sub_8003CF1C;
}

