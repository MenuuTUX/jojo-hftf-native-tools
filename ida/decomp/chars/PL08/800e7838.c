// sub_800E7838
int __fastcall sub_800E7838(int a1)
{
  char *v1; // $v1
  char v2; // $v0
  int v3; // $v1

  v1 = (char *)dword_800EA654 + 2 * *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = *v1;
  v2 = v1[1];
  *(_WORD *)(a1 + 16) = 16389;
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 14) = v2;
  *(_BYTE *)(a1 + 78) = *(_BYTE *)(v3 + 78);
  return sub_800258F0(a1, 1u);
}

