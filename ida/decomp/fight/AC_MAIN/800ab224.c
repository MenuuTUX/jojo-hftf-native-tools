// sub_800AB224
int __fastcall sub_800AB224(int a1, int a2)
{
  int v3; // $t1
  _BYTE *v4; // $a2
  int v5; // $v0
  int v6; // $t0
  int v7; // $t3
  int v8; // $t2
  char v9; // $a0
  char v10; // $v1
  char v11; // $a0
  int v12; // $v0
  int v13; // $v0
  int result; // $v0

  v3 = *(_DWORD *)(a2 + 372);
  v4 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312));
  v5 = *(_DWORD *)(a1 + 128);
  v6 = *(_DWORD *)(a2 + 368);
  v7 = *(_DWORD *)(v5 + 372);
  v8 = *(_DWORD *)(v5 + 376);
  if ( *(_BYTE *)(a1 + 313) == 3 )
    v9 = v4[19];
  else
    v9 = v4[18];
  v10 = v4[10];
  v11 = v9 + v10;
  if ( *(__int16 *)(v3 + 362) < 0 )
  {
    v11 = 15;
    v10 = 15;
  }
  v12 = *(unsigned __int8 *)(a1 + 347);
  *(_BYTE *)(a1 + 325) = v10;
  if ( v12 != 0 )
  {
    *(_BYTE *)(v8 + 325) = v10;
    *(_BYTE *)(v7 + 325) = v10;
  }
  v13 = *(unsigned __int8 *)(a2 + 314);
  *(_BYTE *)(a2 + 325) = v11;
  if ( v13 != 0 )
    *(_BYTE *)(v6 + 325) = v11;
  result = *(char *)(a2 + 325);
  if ( result <= 0 )
  {
    *(_BYTE *)(v6 + 325) = 0;
    *(_BYTE *)(v3 + 325) = 0;
  }
  return result;
}

