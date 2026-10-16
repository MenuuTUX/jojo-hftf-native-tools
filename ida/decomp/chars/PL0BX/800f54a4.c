// sub_800F54A4
int __fastcall sub_800F54A4(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 && *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v2;
    if ( v2 << 24 == 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_800B4AD0(a1, 0x17u);
    }
  }
  sub_800BB648((_DWORD *)a1);
  return sub_80026A04(a1);
}

