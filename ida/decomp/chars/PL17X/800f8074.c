// sub_800F8074
int __fastcall sub_800F8074(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  char v4; // $a1
  __int16 v5; // $a3
  __int16 v6; // $v0
  __int16 v7; // $v0
  __int16 v8; // $v0
  __int16 v9; // $v1
  _WORD *v10; // $v1
  int *v11; // $a1
  char v12; // $v1
  __int16 v13; // $v0
  int v14; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v3 = 226;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 250;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( *((__int16 *)dword_800FCB18 + *(unsigned __int8 *)(v2 + 396)) == -1 )
    *(_BYTE *)(v2 + 396) = 0;
  v4 = *(_BYTE *)(v2 + 396);
  v5 = v4;
  *(_BYTE *)(a1 + 136) = v4;
  if ( *(_WORD *)(v2 + 110) == 35 )
  {
    switch ( v4 )
    {
      case 1:
      case 4:
        *(_BYTE *)(a1 + 136) = 1;
        v5 = 1;
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v6 = *(_WORD *)(v2 + 106) - 9;
        else
          v6 = *(_WORD *)(v2 + 106) + 9;
        *(_WORD *)(a1 + 106) = v6;
        v7 = *(_WORD *)(v2 + 110) + 88;
        goto LABEL_27;
      case 2:
        if ( *(_BYTE *)(v2 + 11) != 0 )
          goto LABEL_24;
        v8 = *(_WORD *)(v2 + 106) + 49;
        break;
      case 3:
      case 6:
        *(_BYTE *)(a1 + 136) = 3;
        v5 = 3;
        if ( *(_BYTE *)(v2 + 11) != 0 )
        {
          *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + 45;
          v7 = *(_WORD *)(v2 + 110) + 86;
        }
        else
        {
          *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + 28;
          v7 = *(_WORD *)(v2 + 110) + 77;
        }
        goto LABEL_27;
      case 8:
        if ( *(_BYTE *)(v2 + 11) == 0 )
          goto LABEL_25;
        v8 = *(_WORD *)(v2 + 106) - 49;
        break;
      case 9:
      case 12:
        *(_BYTE *)(a1 + 136) = 9;
        v5 = 9;
        if ( *(_BYTE *)(v2 + 11) != 0 )
        {
          *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) - 28;
          v7 = *(_WORD *)(v2 + 110) + 77;
        }
        else
        {
          *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) - 45;
          v7 = *(_WORD *)(v2 + 110) + 86;
        }
        goto LABEL_27;
      default:
        v9 = 8;
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v9 = 2;
        *(_BYTE *)(a1 + 136) = v9;
        v5 = v9;
        if ( *(_BYTE *)(v2 + 11) != 0 )
LABEL_24:
          v8 = *(_WORD *)(v2 + 106) + 22;
        else
LABEL_25:
          v8 = *(_WORD *)(v2 + 106) - 22;
        break;
    }
    *(_WORD *)(a1 + 106) = v8;
    v7 = *(_WORD *)(v2 + 110) + 61;
LABEL_27:
    *(_WORD *)(a1 + 110) = v7;
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      v10 = (_WORD *)dword_800FCB34 + v5;
      *(_BYTE *)(a1 + 248) = -16 * *v10;
    }
    else
    {
      v10 = (_WORD *)dword_800FCB18 + v5;
      *(_BYTE *)(a1 + 248) = 16 * *v10;
    }
    v11 = (int *)*(&off_800FCF20 + (unsigned __int16)*v10 + 64);
  }
  else
  {
    v12 = 8;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v12 = 2;
    *(_BYTE *)(a1 + 136) = v12;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v13 = *(_WORD *)(v2 + 106) + 52;
    else
      v13 = *(_WORD *)(v2 + 106) - 52;
    *(_WORD *)(a1 + 106) = v13;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 90;
    v14 = -34952;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v14 = 34952;
    *(_DWORD *)(a1 + 112) = v14;
    *(_DWORD *)(a1 + 124) = 0;
    v11 = (int *)off_800FD020[0];
  }
  return sub_800268BC(a1, (int)v11);
}

