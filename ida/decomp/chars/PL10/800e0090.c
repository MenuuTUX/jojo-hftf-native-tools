// sub_800E0090
int __fastcall sub_800E0090(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v5; // $v0
  bool v6; // dc
  char v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  char v12; // $v0
  int v13; // $v1
  int v14; // $v0
  int v15; // $v0

  v2 = *(char *)(a1 + 77);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( v2 == 110 )
    {
      v5 = *(unsigned __int8 *)(a1 + 8);
      v6 = v5 != 0;
      v7 = v5 + 1;
      if ( !v6 )
      {
        *(_BYTE *)(a1 + 8) = v7;
        v8 = *(__int16 *)(v3 + 106);
        v9 = *(__int16 *)(a1 + 106) - v8;
        if ( v9 < 0 )
          v9 = v8 - *(__int16 *)(a1 + 106);
        if ( v9 < 97 )
        {
          v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 11);
          if ( v10 != 0 )
          {
            *(_DWORD *)(v10 + 128) = a1;
            *(_BYTE *)(v10 + 4) = 2;
          }
        }
      }
    }
  }
  else if ( v2 == 50 )
  {
    v11 = *(unsigned __int8 *)(a1 + 8);
    v6 = v11 != 0;
    v12 = v11 + 1;
    if ( !v6 )
    {
      *(_BYTE *)(a1 + 8) = v12;
      v13 = *(__int16 *)(v3 + 106);
      v14 = *(__int16 *)(a1 + 106) - v13;
      if ( v14 < 0 )
        v14 = v13 - *(__int16 *)(a1 + 106);
      if ( v14 < 97 )
      {
        v15 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 11);
        if ( v15 != 0 )
        {
          *(_DWORD *)(v15 + 128) = a1;
          *(_BYTE *)(v15 + 4) = 0;
        }
      }
    }
  }
  return sub_80026A04(a1);
}

