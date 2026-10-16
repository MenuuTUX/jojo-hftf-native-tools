// sub_800E392C
int __fastcall sub_800E392C(int a1)
{
  int v2; // $s0
  int v3; // $v0
  _BYTE *v4; // $s2
  int v5; // $v1
  int v6; // $v1
  int result; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0
  int v11; // $s0
  char v12; // $v0
  int *v13; // $a1
  char v14; // $v1
  int v15; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_BYTE **)(a1 + 348);
  v5 = *(unsigned __int8 *)(v3 + 5);
  if ( (v5 != 1 || *(_BYTE *)(v3 + 6) == 0) && v5 != 2 && *(_BYTE *)(*(_DWORD *)(v3 + 372) + 5) != 2 )
  {
    v8 = *(unsigned __int8 *)(a1 + 8);
    if ( v8 != 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
      {
        if ( v8 != 2 )
        {
LABEL_38:
          if ( *(char *)(a1 + 77) == -1 )
          {
            result = *(unsigned __int8 *)(a1 + 5) + 1;
            *(_BYTE *)(a1 + 5) = result;
            return result;
          }
          return sub_80026A04(a1);
        }
        if ( *(_WORD *)(a1 + 12) != 0 && *(_BYTE *)(a1 + 354) != 0 && v4[355] != 0 )
        {
          if ( *(_BYTE *)(a1 + 77) == 0 )
            return sub_80026A04(a1);
          --*(_WORD *)(a1 + 12);
          v15 = 2;
          if ( *(_BYTE *)(v2 + 507) == 0 )
            v15 = 1;
          if ( v4[355] == 0 )
            return sub_80026A04(a1);
          if ( sub_800BC384(a1, v15) == 0 )
          {
            sub_80024104((int)v4, 30);
            return sub_80026A04(a1);
          }
          sub_80024104((int)v4, 94);
          ++*(_BYTE *)(a1 + 8);
        }
        else
        {
          ++*(_BYTE *)(a1 + 8);
          if ( v4[355] != 0 )
          {
            v14 = *(_BYTE *)(a1 + 11);
            v4[6] = 1;
            v4[7] = 24;
            v4[8] = 0;
            v4[329] = 6;
            v4[330] = 6;
            v4[262] = v14;
            *(_BYTE *)(a1 + 354) = 0;
            v4[355] = 0;
          }
          *(_BYTE *)(v2 + 516) = *(_BYTE *)(v2 + 507) != 0;
        }
        v13 = (int *)off_800E70F4;
        goto LABEL_23;
      }
      if ( *(_BYTE *)(a1 + 8) != 0 )
        goto LABEL_38;
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(v2 + 516) = 1;
      sub_80024104(a1, 295);
      v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 7);
      if ( v9 != 0 )
        *(_DWORD *)(v9 + 128) = a1;
      while ( 1 )
      {
        v11 = *(_DWORD *)(a1 + 292);
        if ( v11 == 0 )
          break;
        v10 = *(_DWORD *)(v11 + 292);
        *(_DWORD *)(a1 + 292) = v10;
        if ( v10 != 0 )
          *(_DWORD *)(v10 + 296) = a1;
        *(_BYTE *)(v11 + 1) = 0;
        sub_80025A50(v11, 1u);
        sub_80025724(v11);
      }
      sub_80025A50(a1, 2u);
      sub_800268BC(a1, (int)off_800E70EC[0]);
      *(_BYTE *)(a1 + 50) = v4[50] + 1;
    }
    if ( *(_BYTE *)(a1 + 77) == 0 )
      return sub_80026A04(a1);
    ++*(_BYTE *)(a1 + 8);
    v12 = v4[50];
    *(_WORD *)(a1 + 12) = 8;
    *(_BYTE *)(a1 + 50) = v12 - 1;
    v13 = (int *)off_800E70F0;
LABEL_23:
    sub_800268BC(a1, (int)v13);
    return sub_80026A04(a1);
  }
  *(_BYTE *)(a1 + 1) = 0;
  sub_800268BC(a1, (int)off_800E70E4);
  v6 = *(unsigned __int8 *)(a1 + 23);
  *(_BYTE *)(a1 + 5) = 2;
  *(_BYTE *)(a1 + 6) = 0;
  if ( v6 != 0 )
    sub_80025A50(a1, 2u);
  result = *(unsigned __int8 *)(v2 + 507) != 0;
  *(_BYTE *)(v2 + 516) = result;
  *(_BYTE *)(a1 + 354) = 0;
  v4[355] = 0;
  return result;
}

