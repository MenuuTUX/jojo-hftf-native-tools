// sub_800E7500
int __fastcall sub_800E7500(int a1)
{
  int v1; // $v1
  char v2; // $v0
  int v3; // $v1

  v1 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = *((_WORD *)dword_800EA618 + v1);
  *(_WORD *)(a1 + 12) = *((char *)dword_800EA628 + 2 * *(unsigned __int8 *)(a1 + 4));
  v2 = *((_BYTE *)dword_800EA628 + 2 * v1 + 1);
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 14) = v2;
  *(_BYTE *)(a1 + 78) = *(_BYTE *)(v3 + 78);
  return sub_800258F0(a1, 1u);
}

