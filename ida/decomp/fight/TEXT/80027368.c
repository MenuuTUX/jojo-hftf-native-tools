// sub_80027368
int __fastcall sub_80027368(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 79) = 0;
  result = *(__int16 *)(v1 + 6) + 4;
  *(_DWORD *)(a1 + 60) = v1 + result;
  return result;
}

