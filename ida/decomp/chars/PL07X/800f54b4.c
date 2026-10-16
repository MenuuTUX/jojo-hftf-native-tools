// sub_800F54B4
int __fastcall sub_800F54B4(int a1)
{
  char v2; // $v0

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v2;
    if ( v2 == -1 )
      ++*(_BYTE *)(a1 + 7);
    sub_800BB648((_DWORD *)a1);
  }
  return sub_80026A04(a1);
}

