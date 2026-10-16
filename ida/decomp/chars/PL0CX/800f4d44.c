// sub_800F4D44
int __fastcall sub_800F4D44(int a1)
{
  int v2; // $v0
  char *v3; // $s0
  int v4; // $a1

  v2 = *(unsigned __int8 *)(a1 + 519);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v2 = (unsigned __int8)(*(_BYTE *)(a1 + 519) + 3);
  v3 = (char *)dword_800FB0B4 + 3 * v2;
  v4 = (int)*(&off_800FC068 + (unsigned __int8)*v3++);
  sub_800268BC(a1, v4);
  sub_800BB2A4(a1, *v3);
  sub_800BB30C(a1);
  sub_800F68AC(a1, (unsigned __int8)v3[1]);
  return sub_800F4A04(a1, *(unsigned __int8 *)(a1 + 519) + 6);
}

