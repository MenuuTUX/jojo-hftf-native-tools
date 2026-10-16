// sub_800E1B54
int __fastcall sub_800E1B54(int a1)
{
  int v2; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 506) = 9;
  *(_WORD *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_WORD *)(v2 + 106) = *(_WORD *)(a1 + 106);
  *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v2 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(a1 + 528) = 1;
  return sub_800E1F74();
}

