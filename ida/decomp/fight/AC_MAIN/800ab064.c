// sub_800AB064
int __fastcall sub_800AB064(int a1, int a2)
{
  int v4; // $s1
  int v5; // $s6
  int v6; // $s3
  int v7; // $s0
  int v8; // $s4
  int result; // $v0
  char v10; // $v1
  char v11; // $a0
  char v12; // $v1

  v4 = *(_DWORD *)(a1 + 372);
  v5 = *(_DWORD *)(a1 + 376);
  v6 = *(_DWORD *)(a2 + 372);
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  v8 = *(_DWORD *)(a2 + 376);
  if ( *(_BYTE *)(v7 + 45) != 0 && *(_WORD *)(v7 + 46) != 0 && !sub_800BB784(*(_DWORD *)(a1 + 372)) )
    sub_80029714((unsigned __int8 *)v4, *(_BYTE *)(v7 + 45), *(_WORD *)(v7 + 46));
  if ( *(_BYTE *)(a1 + 26) == 2 )
    return sub_800AB224(a1, a2);
  if ( *(_BYTE *)(a1 + 313) == 3 )
    v10 = *(_BYTE *)(v7 + 19);
  else
    v10 = *(_BYTE *)(v7 + 18);
  v11 = *(_BYTE *)(v7 + 10);
  v12 = v10 + v11;
  if ( *(_BYTE *)(a2 + 314) != 0 )
  {
    if ( *(__int16 *)(v6 + 362) < 0 )
    {
      v12 = 15;
      v11 = 15;
    }
    *(_BYTE *)(v8 + 325) = v12;
  }
  else if ( *(__int16 *)(v6 + 362) < 0 )
  {
    v12 = 15;
    v11 = 15;
  }
  *(_BYTE *)(v6 + 325) = v12;
  if ( *(_BYTE *)(a1 + 314) != 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(v4 + 304) + 32) == 0 && *(_BYTE *)(v4 + 507) != 2 )
      *(_BYTE *)(v4 + 325) = v11;
    *(_BYTE *)(v5 + 325) = v11;
  }
  else
  {
    *(_BYTE *)(v4 + 325) = v11;
  }
  if ( *(char *)(v6 + 325) <= 0 )
    *(_BYTE *)(v6 + 325) = 0;
  result = *(char *)(v8 + 325);
  if ( result <= 0 )
    *(_BYTE *)(v8 + 325) = 0;
  return result;
}

