// sub_800E3464
int __fastcall sub_800E3464(int a1)
{
  int v3; // $v1

  if ( sub_800BA7AC(a1, (unsigned __int16 *)dword_800E8440, (unsigned __int16 *)(a1 + 758)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 16;
  if ( v3 == 0 )
    sub_800E3158(a1, 0xFu);
  return 1;
}

