// sub_800E04AC
int __fastcall sub_800E04AC(int a1)
{
  char v2; // $s1
  int v3; // $a0

  if ( *(_BYTE *)(a1 + 310) != 0 )
    v2 = byte_800CE673;
  else
    v2 = byte_800CE672;
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E6640, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  if ( byte_80066CA2 != 0 )
  {
    v3 = a1;
    if ( v2 < 2 )
      return 0;
  }
  else
  {
    v3 = a1;
  }
  sub_800E0998(v3, 0);
  return 1;
}

