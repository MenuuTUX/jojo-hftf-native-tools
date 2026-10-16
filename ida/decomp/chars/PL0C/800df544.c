// sub_800DF544
int __fastcall sub_800DF544(int a1)
{
  int v2; // $v0
  char *v3; // $s0
  int v4; // $a1

  v2 = *(unsigned __int8 *)(a1 + 519);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v2 = (unsigned __int8)(*(_BYTE *)(a1 + 519) + 3);
  v3 = (char *)dword_800E58B4 + 3 * v2;
  v4 = (int)*(&off_800E6868 + (unsigned __int8)*v3++);
  sub_800268BC(a1, v4);
  sub_800BB2A4(a1, *v3);
  sub_800BB30C(a1);
  sub_800E10AC(a1, (unsigned __int8)v3[1]);
  return sub_800DF204(a1, *(unsigned __int8 *)(a1 + 519) + 6);
}

