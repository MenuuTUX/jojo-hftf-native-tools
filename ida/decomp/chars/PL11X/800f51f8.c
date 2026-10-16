// sub_800F51F8
int __fastcall sub_800F51F8(int a1)
{
  int v2; // $s1
  unsigned __int8 v3; // $s1
  unsigned __int8 *v4; // $s0

  v2 = 12;
  if ( *(_BYTE *)(a1 + 513) == 0 )
  {
    v2 = 2;
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
      v2 = 7;
  }
  v3 = *((_BYTE *)dword_800FD260 + 3 * v2 + *(unsigned __int8 *)(a1 + 519));
  *(_BYTE *)(a1 + 396) = v3;
  v4 = (unsigned __int8 *)dword_800FD2B8 + 2 * v3;
  sub_800268BC(a1, (int)*(&off_800FE2E0 + *v4));
  sub_800BB2A4(a1, v4[1]);
  sub_800BB30C(a1);
  sub_800F4C10(a1, v3);
  return ((int (__fastcall *)(int))off_800FD314[v3])(a1);
}

