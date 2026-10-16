// sub_800BC8A8
int __fastcall sub_800BC8A8(int a1)
{
  int result; // $v0

  *(_WORD *)(*(_DWORD *)(a1 + 304) + 44) = 0;
  *(_WORD *)(*(_DWORD *)(a1 + 304) + 48) = 0;
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 39) = 0;
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 54) = 0;
  *(_BYTE *)(a1 + 343) = 0;
  return result;
}

