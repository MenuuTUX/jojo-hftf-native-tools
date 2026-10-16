// sub_800BFC84
int __fastcall sub_800BFC84(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 372);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  sub_8002B008(a1, 1u);
  if ( *(_BYTE *)(a1 + 314) == 0 )
    return sub_800AF7EC(a1);
  *(_WORD *)(v2 + 30) = *(_WORD *)(v2 + 132);
  return sub_800C1F38(a1);
}

