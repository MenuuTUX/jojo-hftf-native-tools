// sub_8001F0A8
int *sub_8001F0A8()
{
  int i; // $s0

  unk_1F800000 = SetSp();
  sub_8002090C(528482304);
  word_80081BCC = 0;
  unk_1F80005C = &dword_80081BD8[4096 * dword_80066E14];
  sub_8001F2E4(528482304);
  sub_8002241C(528482304);
  for ( i = dword_80073BC0; i != 0; i = *(_DWORD *)(i + 96) )
    ((void (__fastcall *)(int, int))off_8005A700[*(unsigned __int8 *)(i + 26)])(528482304, i);
  word_80089FF0 = ((unsigned int)&dword_80085BD8[4096 * dword_80066E14] - unk_1F80005C) / 0x28;
  sub_80020C10();
  return SetSp();
}

