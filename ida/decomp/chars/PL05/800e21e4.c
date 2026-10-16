// sub_800E21E4
int __fastcall sub_800E21E4(int a1)
{
  unsigned __int8 v2; // $v0
  int v3; // $v1
  int result; // $v0
  int *v5; // $a1
  int v6; // $v0

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 60;
    v2 = sub_80025BF8() & 3;
    v3 = v2;
    *(_BYTE *)(a1 + 398) = v2;
    if ( v2 != 1 )
    {
      if ( v2 < 2u )
      {
        result = -2146500608;
        if ( v3 != 0 )
          return result;
        v5 = (int *)off_800EA030;
        return sub_800268BC(a1, (int)v5);
      }
      if ( v2 == 2 )
      {
        sub_80024104(a1, 276);
        v5 = (int *)off_800EA028;
        return sub_800268BC(a1, (int)v5);
      }
    }
    v5 = (int *)off_800EA02C;
    return sub_800268BC(a1, (int)v5);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 && (*(_BYTE *)(a1 + 398) & 1) != 0 && *(_BYTE *)(a1 + 77) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 2;
    sub_80024104(a1, 277);
    v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 11);
    if ( v6 != 0 )
      *(_DWORD *)(v6 + 128) = a1;
  }
  sub_80026A04(a1);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800AF7EC(a1);
  return result;
}

