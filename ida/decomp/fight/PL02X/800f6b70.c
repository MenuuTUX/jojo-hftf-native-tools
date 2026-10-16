// sub_800F6B70
int __fastcall sub_800F6B70(int a1)
{
  char v2; // $a1
  int v3; // $a0
  int result; // $v0
  int *v5; // $a1
  char v6; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 0 )
  {
    if ( *(__int16 *)(a1 + 110) >= 36 )
    {
      if ( *(int *)(a1 + 124) >= 0 )
      {
        *(_DWORD *)(a1 + 116) = -65536;
        *(_DWORD *)(a1 + 124) = -32768;
      }
      *(_WORD *)(a1 + 7) = 2;
      return 2;
    }
    *(_BYTE *)(a1 + 7) = v2 + 1;
    v5 = (int *)off_800FFDA4;
    return sub_800268BC(a1, (int)v5);
  }
  result = 2;
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(v3 + 6) != 2 )
      sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  else
  {
    if ( v2 != 2 )
      return result;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      if ( !sub_800B2738(a1) )
        return sub_800B428C((_DWORD *)a1);
      v6 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_BYTE *)(a1 + 8) = v6 + 1;
      v5 = (int *)off_800FFDB0;
      return sub_800268BC(a1, (int)v5);
    }
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  return result;
}

