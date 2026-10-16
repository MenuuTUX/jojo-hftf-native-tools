// sub_800F4B48
int __fastcall sub_800F4B48(int a1)
{
  int *v2; // $a1
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_80024104(a1, 295);
    v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 128) = a1;
    v2 = (int *)off_800FD158;
  }
  else if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    *(_BYTE *)(a1 + 397) = 2;
    sub_80024104(a1, 300);
    v2 = (int *)off_800FD2BC;
  }
  else
  {
    sub_800BB2A4(a1, 0);
    v2 = (int *)off_800FD140;
  }
  return sub_800268BC(a1, (int)v2);
}

