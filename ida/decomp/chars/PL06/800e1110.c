// sub_800E1110
int __fastcall sub_800E1110(int a1)
{
  char v2; // $v0
  int v3; // $s1
  __int16 v4; // $v1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 313) = 0;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  v3 = *(_DWORD *)(a1 + 368);
  sub_800268BC(a1, off_800E9FA0);
  v4 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 78) = -16;
  *(_WORD *)(v3 + 106) = v4;
  result = *(unsigned __int16 *)(a1 + 110);
  *(_WORD *)(v3 + 110) = result;
  return result;
}

