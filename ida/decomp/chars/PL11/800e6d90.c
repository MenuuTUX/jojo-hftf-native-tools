// sub_800E6D90
int __fastcall sub_800E6D90(int a1)
{
  char v1; // $v1
  int v2; // $v0
  int result; // $v0
  int v4; // $v1

  v1 = *(_BYTE *)(a1 + 228);
  *(_BYTE *)(a1 + 224) -= 4;
  v2 = *(unsigned __int8 *)(a1 + 232);
  *(_BYTE *)(a1 + 228) = v1 - 4;
  result = v2 - 4;
  v4 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  *(_BYTE *)(a1 + 232) = result;
  if ( v4 << 16 == 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

