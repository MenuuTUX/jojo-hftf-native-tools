// sub_800E0DD8
int __fastcall sub_800E0DD8(int a1)
{
  char v2; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      sub_800AF7EC(a1);
  }
  else if ( sub_800B2738(a1) )
  {
    v2 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_BYTE *)(a1 + 8) = v2 + 1;
    sub_800268BC(a1, off_800EA5B0);
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
  }
  return sub_80026A04(a1);
}

