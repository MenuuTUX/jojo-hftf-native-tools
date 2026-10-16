// SsSetSerialVol
int __fastcall SsSetSerialVol(int a1, __int16 a2, __int16 a3)
{
  __int16 v3; // $a3
  __int16 v4; // $t0
  int v6[4]; // [sp+10h] [-28h] BYREF
  __int16 v7; // [sp+20h] [-18h]
  __int16 v8; // [sp+22h] [-16h]
  __int16 v9; // [sp+2Ch] [-Ch]
  __int16 v10; // [sp+2Eh] [-Ah]

  v3 = a2;
  v4 = a3;
  if ( a1 << 24 == 0 )
  {
    v6[0] = 192;
    if ( a2 >= 128 )
      v3 = 127;
    if ( a3 >= 128 )
      v4 = 127;
    v7 = 258 * v3;
    v8 = 258 * v4;
  }
  if ( (char)a1 == 1 )
  {
    v6[0] = 3072;
    if ( v3 >= 128 )
      v3 = 127;
    if ( v4 >= 128 )
      v4 = 127;
    v9 = 258 * v3;
    v10 = 258 * v4;
  }
  return SpuSetCommonAttr(v6);
}

