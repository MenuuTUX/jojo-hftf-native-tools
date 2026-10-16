// sub_800FEEA8
int __fastcall sub_800FEEA8(int a1)
{
  int v2; // $s1
  unsigned __int8 *v3; // $s3
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  unsigned int v7; // $v1
  unsigned int v8; // $v1
  bool v9; // dc
  __int16 v10; // $v1
  int v11; // $v0
  unsigned int v12; // $v1
  __int16 v13; // $v1
  int v14; // $v0
  unsigned int v15; // $v1
  int v16; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 **)(v2 + 380);
  if ( *(_BYTE *)(v2 + 6) != 2 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v5 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v5;
  if ( v5 << 16 != 0 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    v7 = *(unsigned __int8 *)(a1 + 10);
    result = v7 < 2;
    if ( v7 == 1 )
    {
      v12 = *(unsigned __int16 *)(a1 + 238);
      result = v12 < 4;
      v9 = v12 < 4;
      v13 = v12 - 2;
      if ( v9 )
        return result;
      v14 = *(unsigned __int16 *)(a1 + 240);
      *(_WORD *)(a1 + 238) = v13;
      result = v14 - 2;
    }
    else if ( *(unsigned __int8 *)(a1 + 10) >= 2u )
    {
      result = 3;
      if ( v7 == 2 )
      {
        v15 = *(unsigned __int16 *)(a1 + 238);
        result = v15 < 3;
        if ( v15 < 3 )
          return result;
      }
      else
      {
        if ( v7 != 3 )
          return result;
        v15 = *(unsigned __int16 *)(a1 + 238);
        result = v15 < 3;
        if ( v15 < 3 )
          return result;
        result = *(_WORD *)(a1 + 12) & 1;
        if ( result == 0 )
          return result;
      }
      v16 = *(unsigned __int16 *)(a1 + 240);
      *(_WORD *)(a1 + 238) = v15 - 1;
      result = v16 - 1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 10) != 0 )
        return result;
      v8 = *(unsigned __int16 *)(a1 + 238);
      result = v8 < 5;
      v9 = v8 < 5;
      v10 = v8 - 4;
      if ( v9 )
        return result;
      v11 = *(unsigned __int16 *)(a1 + 240);
      *(_WORD *)(a1 + 238) = v10;
      result = v11 - 4;
    }
    *(_WORD *)(a1 + 240) = result;
    return result;
  }
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v6 = *(unsigned __int8 *)(a1 + 10);
  ++*(_BYTE *)(a1 + 5);
  if ( v6 != 0 )
  {
    sub_800C80F8(a1, 0, 0, 0, 24);
  }
  else
  {
    sub_800C80F8(a1, 1, 0, 0, 24);
    sub_800C7CE0(2, 4080, 16);
  }
  sub_80024104((int)v3, 10);
  sub_80029714((unsigned __int8 *)v2, 0xDu, 3);
  return sub_80029714(v3, 0xDu, 3);
}

