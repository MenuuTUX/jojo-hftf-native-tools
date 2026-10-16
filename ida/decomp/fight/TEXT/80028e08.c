// sub_80028E08
int __fastcall sub_80028E08(unsigned __int8 a1)
{
  int result; // $v0
  char **v3; // $s2
  unsigned __int8 v4; // $s1
  __int16 *v5; // $s0
  __int16 v6; // $a1
  __int16 v7; // $v0
  __int16 v8; // $v0
  char *v9; // $a1
  __int16 v10; // $v0
  __int16 v11; // [sp+10h] [-8h] BYREF
  __int16 v12; // [sp+12h] [-6h]
  __int16 v13; // [sp+14h] [-4h]
  char v14; // [sp+16h] [-2h]
  char v15; // [sp+17h] [-1h]

  byte_8008EBC2 = 1;
  sub_80028D9C();
  if ( a1 == 1 )
  {
    v11 = 152;
    v12 = 122;
    v13 = 3;
    v14 = 0;
    v15 = 0;
    sub_800121F0((int)&v11, aQuitGame);
    if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] != 0 )
    {
      v11 = 180;
      v12 = 108;
      v13 = 9;
    }
    else
    {
      v11 = 180;
      v12 = 108;
      v13 = 3;
    }
    v14 = 0;
    v15 = 0;
    sub_800121F0((int)&v11, aYes);
    if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] != 0 )
    {
      v11 = 184;
      v12 = 94;
      v8 = 3;
    }
    else
    {
      v11 = 184;
      v12 = 94;
      v8 = 9;
    }
    v13 = v8;
    v14 = 0;
    v15 = 0;
    v9 = aNo;
    return sub_800121F0((int)&v11, v9);
  }
  if ( a1 >= 2u )
  {
    result = 2;
    if ( a1 != 2 )
      return result;
    v11 = 160;
    v12 = 122;
    v13 = 3;
    v14 = 0;
    v15 = 0;
    sub_800121F0((int)&v11, aVibrate);
    if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] != 0 )
    {
      v11 = 184;
      v12 = 108;
      v13 = 9;
    }
    else
    {
      v11 = 184;
      v12 = 108;
      v13 = 3;
    }
    v14 = 0;
    v15 = 0;
    sub_800121F0((int)&v11, aOn_0);
    if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] != 0 )
    {
      v11 = 180;
      v12 = 94;
      v10 = 3;
    }
    else
    {
      v11 = 180;
      v12 = 94;
      v10 = 9;
    }
    v13 = v10;
    v14 = 0;
    v15 = 0;
    v9 = aOff_0;
    return sub_800121F0((int)&v11, v9);
  }
  if ( byte_8008EBC0 == 1 )
  {
    if ( byte_80066C6C == 5 )
      v3 = &off_8005A9E8;
    else
      v3 = &off_8005A9A0;
  }
  else if ( byte_8008EBC0 == 2 )
  {
    v3 = &off_8005AA0C;
  }
  else if ( byte_80066C6C == 5 )
  {
    v3 = &off_8005A9C4;
  }
  else
  {
    v3 = &off_8005A97C;
  }
  result = *((char *)&dword_8005A934 + (unsigned __int8)byte_8008EBC0) + 1;
  v4 = 0;
  if ( result > 0 )
  {
    v5 = (__int16 *)(v3 + 2);
    do
    {
      v6 = 9;
      if ( v4 == (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] )
        v6 = 3;
      v11 = *(v5 - 1);
      v7 = *v5;
      ++v4;
      v13 = v6;
      v14 = 0;
      v15 = 0;
      v12 = v7;
      v5 += 6;
      sub_800121F0((int)&v11, *v3);
      result = *((char *)&dword_8005A934 + (unsigned __int8)byte_8008EBC0) + 1;
      v3 += 3;
    }
    while ( v4 < result );
  }
  return result;
}

