// sub_800F812C
int __fastcall sub_800F812C(int a1)
{
  int v2; // $s2
  int v3; // $v0
  int v4; // $a0
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = sub_800B46A4(a1);
  v4 = a1;
  if ( v3 != 0 )
    goto LABEL_2;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800C7374(a1, 64);
  }
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v4 = a1;
    if ( *(char *)(a1 + 77) == -1 )
    {
LABEL_2:
      *(_BYTE *)(v2 + 543) = 1;
      *(_BYTE *)(a1 + 543) = 1;
      return sub_800C1F38(v4);
    }
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v6;
    if ( v6 << 24 == 0 )
      ++*(_BYTE *)(a1 + 7);
    sub_800BB648((_DWORD *)a1);
  }
  return sub_80026A04(a1);
}

