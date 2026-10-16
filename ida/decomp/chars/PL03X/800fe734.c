// sub_800FE734
int __fastcall sub_800FE734(int a1)
{
  int v1; // $v0
  int v2; // $a1
  int *v3; // $v0
  int v4; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 7);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v2 = *(unsigned __int16 *)((char *)dword_8005A300 + ((4 * v1) | 2));
  v3 = &dword_8005A300[*(unsigned __int8 *)(a1 + 7)];
  *(_WORD *)(a1 + 122) = v2;
  v4 = v2 << 16;
  *(_WORD *)(a1 + 126) = *(_WORD *)v3;
  *(_WORD *)(a1 + 114) = v2 + ((__int16)v2 >> 1);
  LOWORD(v2) = *(_WORD *)(a1 + 126);
  *(_WORD *)(a1 + 122) = v4 >> 23;
  LOWORD(v4) = v2;
  *(_WORD *)(a1 + 118) = v2 + ((__int16)v2 >> 1);
  LOWORD(v2) = *(_WORD *)(a1 + 114);
  LOWORD(v3) = *(_WORD *)(a1 + 118);
  *(_WORD *)(a1 + 126) = (__int16)v4 >> 7;
  result = (__int16)v3 >> 7;
  *(_WORD *)(a1 + 114) = (__int16)v2 >> 7;
  *(_WORD *)(a1 + 118) = result;
  return result;
}

