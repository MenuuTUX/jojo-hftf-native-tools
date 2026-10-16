// sub_80018430
int __fastcall sub_80018430(int a1)
{
  char v1; // $a1
  int v2; // $v1
  int result; // $v0
  int v4; // $a1

  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 76) = &dword_80111000;
  *(_DWORD *)(a1 + 76) = &dword_80111008;
  v1 = dword_80111000;
  v2 = *(unsigned __int8 *)(a1 + 122);
  *(_BYTE *)(a1 + 123) = 1;
  *(_BYTE *)(a1 + 89) = v1;
  result = (unsigned __int16)dword_80111008;
  v4 = dword_8011100C;
  *(_WORD *)(a1 + 2 * v2 + 90) = dword_80111008;
  *(_DWORD *)(a1 + 28) = v4;
  return result;
}

