// sub_800FDF74
int __fastcall sub_800FDF74(int a1)
{
  int result; // $v0
  int v3; // $v0
  char v4; // $a0
  int v5; // $v1

  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 238);
    v4 = *(_BYTE *)(a1 + 224) - 5;
    *(_BYTE *)(a1 + 224) = v4;
    v5 = *(char *)(a1 + 224);
    result = v3 + 4;
    *(_WORD *)(a1 + 238) = result;
    *(_BYTE *)(a1 + 228) = v4;
    *(_BYTE *)(a1 + 232) = v4;
    if ( v5 < 64 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

