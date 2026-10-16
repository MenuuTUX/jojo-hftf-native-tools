// sub_800F8F24
int __fastcall sub_800F8F24(int a1)
{
  int v3; // $v1

  if ( sub_800BA7AC(a1, (unsigned __int16 *)dword_800FFB0C, (unsigned __int16 *)(a1 + 688)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 3;
  if ( v3 == 0 )
    sub_800F8E8C(a1, 1u);
  return 1;
}

