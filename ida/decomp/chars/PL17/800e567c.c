// sub_800E567C
int __fastcall sub_800E567C(int a1)
{
  int v1; // $v1
  char v2; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  v2 = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 177) = v2;
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  return sub_800E56A8();
}

