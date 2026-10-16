// sub_800E0860
int __fastcall sub_800E0860(int a1, char a2)
{
  int v3; // $v1
  int v4; // $a2
  int result; // $v0
  char v6; // $a0
  char v7; // $a0
  char v8; // $v1
  __int16 v9; // $a0
  char v10; // $v1

  v3 = *(_DWORD *)(a1 + 380);
  v4 = *(_DWORD *)(a1 + 368);
  if ( a2 != 2 && a2 != 5 && a2 != 7 || (result = *(unsigned __int8 *)(v3 + 513), *(_BYTE *)(v3 + 513) == 0) )
  {
    *(_BYTE *)(a1 + 518) = a2;
    *(_BYTE *)(v4 + 518) = a2;
    v6 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 506) = 8;
    *(_BYTE *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 11) = v6;
    v7 = *(_BYTE *)(v4 + 502);
    *(_BYTE *)(v4 + 506) = 8;
    *(_BYTE *)(v4 + 5) = 1;
    *(_BYTE *)(v4 + 6) = 0;
    *(_BYTE *)(v4 + 7) = 0;
    *(_BYTE *)(v4 + 8) = 0;
    *(_BYTE *)(v4 + 517) = 0;
    *(_BYTE *)(v4 + 507) = 0;
    *(_BYTE *)(v4 + 11) = v7;
    v8 = *(_BYTE *)(a1 + 520);
    *(_BYTE *)(a1 + 519) = v8;
    *(_BYTE *)(v4 + 519) = v8;
    if ( a2 != 4 )
    {
      result = 2;
      if ( a2 < 5 )
      {
        if ( a2 != 2 )
          return result;
LABEL_13:
        v10 = *(_BYTE *)(a1 + 502);
        *(_BYTE *)(a1 + 11) = v10;
        *(_BYTE *)(v4 + 502) = v10;
        result = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(v4 + 11) = result;
        return result;
      }
      result = 11;
      if ( a2 == 7 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 507) = 1;
        *(_BYTE *)(v4 + 507) = 1;
        *(_WORD *)(v4 + 106) = *(_WORD *)(a1 + 106);
        v9 = *(_WORD *)(a1 + 110);
        *(_BYTE *)(v4 + 78) = -16;
        *(_BYTE *)v4 = 1;
        *(_BYTE *)(v4 + 1) = 1;
        *(_WORD *)(v4 + 110) = v9;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 517) = 1;
        *(_BYTE *)(v4 + 517) = 1;
        goto LABEL_13;
      }
      if ( a2 != 11 )
        return result;
    }
    *(_BYTE *)(a1 + 78) = -16;
    *(_BYTE *)(v4 + 78) = -16;
    goto LABEL_12;
  }
  return result;
}

