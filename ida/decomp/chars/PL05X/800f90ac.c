// sub_800F90AC
int __fastcall sub_800F90AC(int a1)
{
  int v3; // $v1

  if ( sub_800BA7AC(a1, (unsigned __int16 *)dword_800FF4A8, (unsigned __int16 *)(a1 + 702)) == 0 )
    return 0;
  v3 = *(unsigned __int8 *)(a1 + 514);
  *(_BYTE *)(a1 + 518) = 2;
  if ( v3 == 0 )
    sub_800F934C(a1, 2);
  return 1;
}

