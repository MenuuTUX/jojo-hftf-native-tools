// sub_800DF60C
int __fastcall sub_800DF60C(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 7) = 2;
  *(_BYTE *)(v2 + 518) = 0;
  *(_BYTE *)(v2 + 519) = 3;
  sub_800E1B54(a1);
  return sub_800268BC(a1, off_800EA26C);
}

