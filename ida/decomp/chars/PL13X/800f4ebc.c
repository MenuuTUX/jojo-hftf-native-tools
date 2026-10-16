// sub_800F4EBC
int __fastcall sub_800F4EBC(int a1)
{
  int v2; // $s1
  unsigned __int8 v3; // $s1
  unsigned __int8 *v4; // $s0

  v2 = 2;
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v2 = 10;
  }
  else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    v2 = 6;
  }
  v3 = *((_BYTE *)dword_800FACE0 + 3 * v2 + *(unsigned __int8 *)(a1 + 519));
  *(_BYTE *)(a1 + 396) = v3;
  v4 = (unsigned __int8 *)dword_800FAD28 + 2 * v3;
  sub_800268BC(a1, *((_DWORD *)&off_800FB4D0 + *v4));
  sub_800BB2A4(a1, v4[1]);
  sub_800BB30C(a1);
  sub_800F4C70(a1, v3);
  return ((int (__fastcall *)(int))off_800FAD70[v3])(a1);
}

