// sub_800E0CD8
int __fastcall sub_800E0CD8(int a1)
{
  int v2; // $s1
  int v4; // $v1
  char v5; // $a0
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800268BC(a1, off_800EA23C);
    ++*(_BYTE *)(a1 + 7);
  }
  if ( *(_BYTE *)(v2 + 506) != 8 || *(unsigned __int8 *)(v2 + 518) != *(unsigned __int8 *)(a1 + 518) - 2 )
    return sub_800AF7EC(a1);
  v4 = *(char *)(a1 + 77);
  if ( v4 == 1 )
  {
    v5 = *(_BYTE *)(a1 + 310);
    *(_BYTE *)(a1 + 77) = 0;
    v6 = sub_80025548(v5 + 4, 0, 2);
    if ( v6 != 0 )
    {
      *(_DWORD *)(v6 + 128) = a1;
      *(_BYTE *)(v6 + 4) = 0;
    }
    v4 = *(char *)(a1 + 77);
  }
  if ( v4 == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

