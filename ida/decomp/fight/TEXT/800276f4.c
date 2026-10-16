// sub_800276F4
int *__fastcall sub_800276F4(char a1, unsigned __int16 a2, unsigned __int16 a3, __int16 a4, __int16 a5)
{
  __int16 v5; // $t0
  __int16 v7[4]; // [sp+10h] [-8h] BYREF

  if ( a1 == 1 )
  {
    v5 = 488;
  }
  else if ( a1 != 0 )
  {
    if ( a1 == 2 )
      v5 = 510;
  }
  else
  {
    v5 = 480;
  }
  v7[2] = a4;
  v7[3] = a5;
  v7[1] = v5 + a2 / 0x18u;
  v7[0] = 16 * (a2 % 0x18u);
  sub_80027414(
    1,
    v7,
    (__int16 *)&dword_80066E20[192 * (unsigned __int16)(v5 + a3 / 0x18u - 480)] + (unsigned __int16)(16 * (a3 % 0x18u)));
  return sub_8002764C(v7);
}

