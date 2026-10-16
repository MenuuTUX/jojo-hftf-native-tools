// sub_80027084
int __fastcall sub_80027084(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 79) = 0;
  *(_DWORD *)(a1 + 52) = v1 + 8;
  result = (*(unsigned __int16 *)(v1 + 4) << 16) + *(unsigned __int16 *)(v1 + 6);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

