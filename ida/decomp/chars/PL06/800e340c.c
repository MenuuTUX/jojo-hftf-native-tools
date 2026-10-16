// sub_800E340C
int __fastcall sub_800E340C(int a1)
{
  int v1; // $v1
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(_DWORD *)(v1 + 380);
  *(_BYTE *)(v1 + 410) = *(_BYTE *)(v2 + 513);
  *(_BYTE *)(a1 + 410) = *(_BYTE *)(v2 + 513);
  return sub_800C1F38(a1);
}

