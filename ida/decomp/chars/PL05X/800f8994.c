// sub_800F8994
int __fastcall sub_800F8994(int a1)
{
  int v2; // $s1

  *(_BYTE *)(a1 + 598) = 20;
  sub_800BB600(a1, 0);
  v2 = 0;
  if ( *(__int16 *)(a1 + 110) >= 36 )
    v2 = 3;
  sub_800BB2A4(a1, *((_BYTE *)dword_800FF450 + *(unsigned __int8 *)(a1 + 519) + v2));
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_80104374 + aAbcde_0[*(unsigned __int8 *)(a1 + 519) + v2]));
}

