// sub_80026B30
int __fastcall sub_80026B30(int a1)
{
  char *v1; // $v0
  int result; // $v0

  *(_DWORD *)(a1 + 160) = dword_80089FB0[*(unsigned __int8 *)(a1 + 177)];
  *(_DWORD *)(a1 + 164) = dword_80089F70[*(unsigned __int8 *)(a1 + 177)];
  v1 = &byte_80089F50[2 * *(unsigned __int8 *)(a1 + 177)];
  *(_BYTE *)(a1 + 178) = *v1;
  result = (unsigned __int8)v1[1];
  *(_BYTE *)(a1 + 179) = result;
  return result;
}

