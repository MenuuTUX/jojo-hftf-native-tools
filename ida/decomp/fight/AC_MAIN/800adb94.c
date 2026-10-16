// sub_800ADB94
int __fastcall sub_800ADB94(int a1, int a2)
{
  int v4; // $s3
  int v5; // $s2
  int v6; // $s4
  int v7; // $s5
  int result; // $v0
  int v9; // $v1
  int v10; // $v1
  int v11; // $v1
  int v12; // $v1
  bool v13; // dc
  int v14; // $v1

  v4 = *(_DWORD *)(a1 + 372);
  v5 = *(_DWORD *)(a1 + 376);
  v6 = *(_DWORD *)(a2 + 372);
  v7 = *(_DWORD *)(a2 + 376);
  if ( *(_BYTE *)(a1 + 26) == 2 && *(_BYTE *)(a1 + 347) == 0 )
  {
    result = 0;
    if ( *(_BYTE *)(a2 + 311) != 14 )
      return result;
  }
  v9 = *(char *)(a2 + 311);
  if ( v9 == 19 || v9 == 25 )
  {
    if ( *(_BYTE *)(a2 + 361) == 0 && (*(int (__fastcall **)(int))(*(_DWORD *)(a2 + 300) + 88))(a2) != 0 )
    {
      *(_BYTE *)(a2 + 337) = *(_BYTE *)(a1 + 324);
      v10 = *(unsigned __int8 *)(a1 + 26);
      *(_BYTE *)(a1 + 313) = 3;
      *(_BYTE *)(a1 + 263) = 0;
      if ( v10 != 2 )
      {
        *(_BYTE *)(a1 + 562) = 80;
        *(_BYTE *)(v4 + 562) = 80;
        *(_BYTE *)(v5 + 562) = 80;
      }
      *(_BYTE *)(a1 + 325) = 50;
      *(_BYTE *)(v4 + 325) = 50;
      *(_BYTE *)(v5 + 325) = 50;
      *(_BYTE *)(a2 + 325) = 30;
      return 1;
    }
    v9 = *(char *)(a2 + 311);
  }
  if ( v9 == 14 && *(_BYTE *)(a2 + 361) == 0 && (*(int (__fastcall **)(int))(*(_DWORD *)(a2 + 300) + 88))(a2) != 0 )
  {
    sub_800BC654(a1, 39);
    v11 = *(unsigned __int8 *)(a1 + 26);
    *(_BYTE *)(a1 + 313) = 3;
    *(_BYTE *)(a1 + 316) = 0;
    *(_BYTE *)(a1 + 263) = 0;
    if ( v11 != 2 )
    {
      *(_BYTE *)(a1 + 562) = 40;
      *(_BYTE *)(v4 + 562) = 40;
      *(_BYTE *)(v5 + 562) = 40;
    }
    *(_BYTE *)(a1 + 325) = 40;
    *(_BYTE *)(v4 + 325) = 40;
    *(_BYTE *)(v5 + 325) = 40;
    return 1;
  }
  v12 = *(char *)(a2 + 311);
  if ( v12 != 4 || *(_BYTE *)(a2 + 361) != 0 )
    goto LABEL_22;
  if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)(a2 + 300) + 88))(a2, a1) == 0 )
  {
    v12 = *(char *)(a2 + 311);
LABEL_22:
    result = 0;
    if ( v12 != 24 )
      return result;
    result = 0;
    if ( *(_BYTE *)(a2 + 361) != 0 )
      return result;
    v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)(a2 + 300) + 92))(a2, a1) == 0;
    result = 0;
    if ( v13 )
      return result;
  }
  v14 = *(unsigned __int8 *)(a1 + 26);
  *(_BYTE *)(a1 + 313) = 3;
  *(_BYTE *)(a1 + 263) = 0;
  if ( v14 != 2 )
  {
    *(_BYTE *)(a1 + 562) = 45;
    *(_BYTE *)(v4 + 562) = 45;
    *(_BYTE *)(v5 + 562) = 45;
  }
  *(_BYTE *)(a1 + 325) = 30;
  *(_BYTE *)(v5 + 325) = 30;
  *(_BYTE *)(v4 + 325) = 30;
  *(_BYTE *)(v6 + 325) = 15;
  *(_BYTE *)(v7 + 325) = 15;
  *(_BYTE *)(a2 + 263) = 30;
  return 1;
}

