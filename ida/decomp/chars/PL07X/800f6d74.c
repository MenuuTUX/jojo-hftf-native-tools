// sub_800F6D74
int __fastcall sub_800F6D74(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 && *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    sub_800BB2A4(a1, 51);
  }
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v2;
    if ( v2 << 24 == 0 )
      ++*(_BYTE *)(a1 + 7);
    sub_800BB648((_DWORD *)a1);
  }
  return sub_80026A04(a1);
}

