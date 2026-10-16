// sub_800A8F4C
char *__fastcall sub_800A8F4C(int a1, int a2)
{
  int v4; // $s1
  int v5; // $s3
  int v6; // $v0
  int v7; // $a0
  char v8; // $v1
  int v9; // $a1
  int v10; // $a1

  v4 = *(_DWORD *)(a1 + 380);
  v5 = *(_DWORD *)(a1 + 384);
  v6 = *(_DWORD *)(a1 + 300);
  v7 = *(unsigned __int8 *)(a1 + 312);
  v8 = *(_BYTE *)(a1 + 11);
  v9 = *(_DWORD *)(v6 + 24);
  *(_BYTE *)(a1 + 313) = 1;
  *(_DWORD *)(a1 + 264) = a2;
  *(_BYTE *)(v5 + 262) = v8;
  *(_BYTE *)(v4 + 262) = v8;
  *(_BYTE *)(a2 + 262) = v8;
  *(_DWORD *)(v5 + 264) = a1;
  *(_DWORD *)(v4 + 264) = a1;
  *(_DWORD *)(a2 + 264) = a1;
  v10 = v9 + 48 * v7;
  *(_BYTE *)(a2 + 327) = *(_BYTE *)(v10 + 12);
  *(_BYTE *)(a2 + 333) = *(_BYTE *)(v10 + 21);
  sub_800ACE90(a1, v4);
  sub_800AB064(a1, a2);
  if ( *(_BYTE *)(v4 + 507) != 0 )
    sub_800AA048(a1, v5);
  else
    sub_800A9828(a1, v4);
  return sub_800C6F04(a2);
}

