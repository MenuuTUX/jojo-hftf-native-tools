// sub_800E0A4C
int __fastcall sub_800E0A4C(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  if ( sub_800BAA28(a1, (unsigned __int16 *)dword_800E9AE0, (unsigned __int16 *)(a1 + 758)) == 0 )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) != 35 )
    return result;
  if ( *(_BYTE *)(v2 + 34) == 0 )
    return 0;
  sub_800E0B24(a1, 12);
  sub_800E0874(a1);
  *(_WORD *)(a1 + 616) = 0;
  return 1;
}

