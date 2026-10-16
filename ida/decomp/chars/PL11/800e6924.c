// sub_800E6924
int __fastcall sub_800E6924(int a1)
{
  char v1; // $v1
  int v2; // $v0
  int result; // $v0

  v1 = *(_BYTE *)(a1 + 224);
  *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
  v2 = *(unsigned __int16 *)(a1 + 12);
  v1 -= 4;
  *(_BYTE *)(a1 + 224) = v1;
  *(_BYTE *)(a1 + 228) = v1;
  *(_BYTE *)(a1 + 232) = v1;
  *(_WORD *)(a1 + 12) = --v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

