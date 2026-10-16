// sub_800E658C
int __fastcall sub_800E658C(int a1)
{
  int v1; // $a1
  char v2; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_BYTE *)(v1 + 50);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = v2 - 1;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 30) + 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  result = *(unsigned __int8 *)(v1 + 77);
  *(_WORD *)(a1 + 16) = result;
  return result;
}

