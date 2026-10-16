// sub_800F7588
int __fastcall sub_800F7588(int a1)
{
  int v1; // $a1
  char v2; // $v0
  int v3; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 11) = v2;
  if ( v2 != 0 )
    v3 = -LOWORD(dword_800FB664[*(char *)(a1 + 77)]);
  else
    LOWORD(v3) = dword_800FB664[*(char *)(a1 + 77)];
  *(_WORD *)(a1 + 106) = v3;
  result = *(unsigned __int16 *)(a1 + 106) + *(unsigned __int16 *)(v1 + 106);
  *(_WORD *)(a1 + 106) = result;
  return result;
}

