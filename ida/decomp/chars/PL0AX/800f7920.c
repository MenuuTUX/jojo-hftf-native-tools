// sub_800F7920
int __fastcall sub_800F7920(int a1)
{
  int v2; // $s2
  int v3; // $v1
  char *v4; // $a0
  int v5; // $v0
  int (**v6)[17]; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 519) == 12 )
    sub_800FD0D0(a1, 0, 2);
  v3 = *((unsigned __int8 *)dword_800FF5F8 + 3 * *(unsigned __int8 *)(a1 + 519));
  if ( v3 != 255 )
    *(_BYTE *)(v2 + 543) = v3;
  sub_800BB2A4(a1, *((_BYTE *)dword_800FF5F8 + 3 * *(unsigned __int8 *)(a1 + 519) + 1));
  v4 = (char *)dword_800FF5F8 + 3 * *(unsigned __int8 *)(a1 + 519);
  if ( v4[2] < 0 )
  {
    v6 = &off_801028CC;
    v5 = (unsigned __int8)v4[2] - 128;
  }
  else
  {
    v5 = (unsigned __int8)v4[2];
    v6 = (int (**)[17])&off_80102774;
  }
  return sub_800268BC(a1, (int)v6[v5]);
}

