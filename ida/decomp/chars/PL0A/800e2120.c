// sub_800E2120
int __fastcall sub_800E2120(int a1)
{
  int v2; // $s2
  int v3; // $v1
  char *v4; // $a0
  int v5; // $v0
  int (**v6)[17]; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 519) == 12 )
    sub_800E78D0(a1, 0, 2);
  v3 = *((unsigned __int8 *)dword_800E9DF8 + 3 * *(unsigned __int8 *)(a1 + 519));
  if ( v3 != 255 )
    *(_BYTE *)(v2 + 543) = v3;
  sub_800BB2A4(a1, *((_BYTE *)dword_800E9DF8 + 3 * *(unsigned __int8 *)(a1 + 519) + 1));
  v4 = (char *)dword_800E9DF8 + 3 * *(unsigned __int8 *)(a1 + 519);
  if ( v4[2] < 0 )
  {
    v6 = &off_800ED0CC;
    v5 = (unsigned __int8)v4[2] - 128;
  }
  else
  {
    v5 = (unsigned __int8)v4[2];
    v6 = (int (**)[17])&off_800ECF74;
  }
  return sub_800268BC(a1, (int)v6[v5]);
}

