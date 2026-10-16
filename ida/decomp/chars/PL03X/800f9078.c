// sub_800F9078
int __fastcall sub_800F9078(int a1)
{
  int v3; // $v1

  if ( sub_800BA7AC(a1, (unsigned __int16 *)dword_800FFB30, (unsigned __int16 *)(a1 + 716)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = 15;
  if ( v3 == 0 )
    sub_800F8E8C(a1, 0xDu);
  return 1;
}

