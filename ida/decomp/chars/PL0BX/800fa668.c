// sub_800FA668
int __fastcall sub_800FA668(int a1)
{
  int v2; // $v1
  int result; // $v0

  ++*(_BYTE *)(a1 + 7);
  sub_800268BC(a1, off_80103F24);
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 12) = byte_800FDF44[0];
  if ( v2 != 0 )
  {
    result = -dword_800FDF48[0];
    *(_DWORD *)(a1 + 112) = -dword_800FDF48[0];
  }
  else
  {
    result = dword_800FDF48[0];
    *(_DWORD *)(a1 + 112) = dword_800FDF48[0];
  }
  return result;
}

