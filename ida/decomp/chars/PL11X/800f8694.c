// sub_800F8694
int __fastcall sub_800F8694(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 397) != 0 )
  {
    sub_800BB648((_DWORD *)a1);
    v2 = *(_DWORD *)(a1 + 116);
    v3 = v2 + *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) += v2;
    *(_DWORD *)(a1 + 116) = v3;
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800BB2A4(a1, 52);
  }
  if ( *(_BYTE *)(a1 + 9) == 0 && *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 9) = 1;
    sub_800B4AD0(a1, 0xBu);
  }
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800C33D4(a1);
  return result;
}

