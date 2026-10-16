// sub_80026DB8
int __fastcall sub_80026DB8(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 79) = 0;
  result = (*(unsigned __int16 *)(v1 + 4) << 16) + *(unsigned __int16 *)(v1 + 6);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

