// sub_800E3C30
int __fastcall sub_800E3C30(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $v1

  if ( *(__int16 *)(a1 + 362) <= 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      if ( *(_BYTE *)(a1 + 7) != 1 )
        return result;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      sub_8002B450(7, 2);
      *(_WORD *)(a1 + 240) = 127;
      *(_WORD *)(a1 + 238) = 111;
      v4 = *(_WORD *)(a1 + 110);
      v5 = *(unsigned __int8 *)(a1 + 262);
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 256) = 0;
      *(_WORD *)(a1 + 110) = v4 + 64;
      *(_BYTE *)(a1 + 11) = v5 == 0;
      sub_800268BC(a1, off_800E7308);
    }
    sub_80026A04(a1);
    result = 2;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 5) = 2;
      result = HIBYTE(dword_80066CC8[0]) + 1;
      ++HIBYTE(dword_80066CC8[0]);
    }
  }
  else
  {
    v2 = *(char *)(a1 + 325);
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_WORD *)(a1 + 12) = 9;
    *(_WORD *)(a1 + 14) = 4;
    if ( v2 != 0 )
      *(_WORD *)(a1 + 12) = v2;
    result = 3;
    if ( *(__int16 *)(*(_DWORD *)(a1 + 264) + 106) >= *(__int16 *)(a1 + 106) )
    {
      *(_WORD *)(a1 + 122) = -9;
      result = -3;
    }
    else
    {
      *(_WORD *)(a1 + 122) = 9;
    }
    *(_WORD *)(a1 + 118) = result;
    *(_DWORD *)(a1 + 264) = 0;
  }
  return result;
}

