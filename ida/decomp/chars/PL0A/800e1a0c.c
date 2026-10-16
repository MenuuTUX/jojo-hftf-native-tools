// sub_800E1A0C
int __fastcall sub_800E1A0C(int a1)
{
  int v2; // $a0
  char v3; // $v0
  int result; // $v0
  __int16 v5; // $a1
  int v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      if ( *(_BYTE *)(a1 + 555) == 1 )
        v5 = 267;
      else
        v5 = 281;
      sub_80024104(a1, v5);
      ++*(_BYTE *)(a1 + 8);
    }
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 30;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    sub_800268BC(a1, (int)off_800EA2DC);
  }
  if ( *(_BYTE *)(a1 + 8) == 2 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800EA108);
      *(_WORD *)(a1 + 12) = 20;
      return 20;
    }
  }
  else
  {
    sub_80026A04(a1);
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      v6 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 8) = 0;
      result = v6 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

