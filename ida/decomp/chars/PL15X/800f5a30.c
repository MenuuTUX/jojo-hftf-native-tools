// sub_800F5A30
int __fastcall sub_800F5A30(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 304);
  if ( sub_800BA430(a1, (__int16 *)dword_800F737C, (_WORD *)(a1 + 800)) == 0 )
    return 0;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(unsigned __int8 *)(v2 + 34) < 2u )
      return 0;
    sub_800F5B64(a1, 12);
  }
  if ( sub_800BB784(a1) )
    sub_80024104(a1, 272);
  return 1;
}

