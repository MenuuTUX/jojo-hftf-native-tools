// sub_80040AE4
int __fastcall sub_80040AE4(int a1, __int16 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  int v4; // $a3
  int v5; // $a0
  int v6; // $a1
  int v7; // $a3
  __int16 v8; // $t0
  int v9; // $v1
  __int16 v10; // $a2
  __int16 v11; // $a1
  int v12; // $a1

  v4 = (__int16)(a4 + a2);
  v5 = a1 + v4 / 128 - a3;
  LOWORD(v6) = v5;
  v7 = v4 % 128;
  v8 = v7;
  if ( (v7 & 0x8000) != 0 )
  {
    v8 = v7 + 128;
    v6 = v5 - 1 + (__int16)(v7 + 128) / 128;
  }
  v9 = ((int)((unsigned __int64)(715827883LL * (__int16)v6) >> 32) >> 1) - ((__int16)v6 >> 15);
  v10 = (__int16)v6 / 12 - 2;
  v11 = (__int16)v6 % 12;
  if ( v11 < 0 )
  {
    v11 += 12;
    v10 = v9 - 3;
  }
  if ( v10 < 0 )
    return (unsigned __int16)((unsigned int)((((unsigned __int16)word_80062830[v11] * (unsigned __int16)word_80062848[v8]) >> 16)
                                           + (1 << (-(char)v10 - 1))) >> -(char)v10);
  else
    LOWORD(v12) = 0x3FFF;
  return (unsigned __int16)v12;
}

