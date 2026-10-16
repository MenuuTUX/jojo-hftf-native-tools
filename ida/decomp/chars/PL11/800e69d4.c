// sub_800E69D4
int __fastcall sub_800E69D4(int a1)
{
  int v2; // $s0
  int v3; // $v1
  char v4; // $v0
  unsigned int v5; // $v1
  unsigned int v6; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v4 = *(_BYTE *)(v3 + 50);
  v5 = *(unsigned __int8 *)(a1 + 79);
  *(_BYTE *)(a1 + 50) = v4 - 1;
  *(_BYTE *)(a1 + 184) = *(_BYTE *)(v2 + 184);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  *(_BYTE *)(a1 + 224) = *(_BYTE *)(v2 + 224);
  *(_BYTE *)(a1 + 228) = *(_BYTE *)(v2 + 228);
  *(_BYTE *)(a1 + 232) = *(_BYTE *)(v2 + 232);
  v6 = *(unsigned __int8 *)(v2 + 79);
  if ( v6 >= v5 )
  {
    if ( v5 < v6 )
      sub_80026AFC(a1);
  }
  else
  {
    sub_80026960(a1);
  }
  if ( *((_BYTE *)&unk_800E7930 + 2 * *(char *)(v2 + 78)) != 1
    || (result = *(unsigned __int8 *)(v2 + 517), *(_BYTE *)(v2 + 517) == 0) )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

