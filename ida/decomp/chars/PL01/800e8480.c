// sub_800E8480
int __fastcall sub_800E8480(int a1)
{
  int v2; // $s2
  int v3; // $v1
  _BYTE *v4; // $s1
  int v5; // $a0
  int v6; // $v1
  int result; // $v0
  char v8; // $a0
  int v9; // $v0
  __int16 v10; // $v0
  int *v11; // $a1
  char v12; // $v1
  int v13; // $a1
  int v14; // $v1
  int v15; // $v0
  __int16 v16; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_BYTE **)(a1 + 348);
  v5 = *(unsigned __int8 *)(v3 + 5);
  if ( v5 == 1 && *(_BYTE *)(v3 + 6) != 0 || v5 == 2 || *(_BYTE *)(*(_DWORD *)(v3 + 372) + 5) == 2 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    sub_800268BC(a1, (int)off_800EDCCC);
    v6 = *(unsigned __int8 *)(a1 + 23);
    *(_BYTE *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 6) = 0;
    if ( v6 != 0 )
      sub_80025A50(a1, 2u);
    result = *(unsigned __int8 *)(v2 + 507) != 0;
    *(_BYTE *)(v2 + 516) = result;
    *(_BYTE *)(a1 + 354) = 0;
    v4[355] = 0;
  }
  else
  {
    switch ( *(_BYTE *)(a1 + 8) )
    {
      case 0:
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v2 + 516) = 1;
        sub_80024104(a1, 302);
        v8 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 256) = 0;
        v9 = sub_80025548(v8 + 4, 2, 7);
        if ( v9 != 0 )
          *(_DWORD *)(v9 + 128) = a1;
        sub_800268BC(a1, off_800EDC58);
        *(_BYTE *)(a1 + 50) = v4[50] + 1;
        goto LABEL_12;
      case 1:
LABEL_12:
        if ( *(_BYTE *)(a1 + 77) == 0 )
          goto LABEL_38;
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 50) = v4[50] - 1;
        v10 = 4;
        if ( *(_BYTE *)(v2 + 507) == 0 )
          v10 = 8;
        *(_WORD *)(a1 + 12) = v10;
        v11 = (int *)off_800EDC6C;
        goto LABEL_32;
      case 2:
        if ( *(_WORD *)(a1 + 12) != 0 && *(_BYTE *)(a1 + 354) != 0 && v4[355] != 0 )
        {
          if ( *(_BYTE *)(a1 + 77) == 0 )
            goto LABEL_38;
          --*(_WORD *)(a1 + 12);
          v13 = 2;
          if ( *(_BYTE *)(v2 + 507) == 0 )
            v13 = 1;
          if ( v4[355] == 0 )
            goto LABEL_38;
          if ( sub_800BC384(a1, v13) == 0 )
          {
            sub_80024104((int)v4, 30);
            goto LABEL_38;
          }
          sub_80024104((int)v4, 94);
          ++*(_BYTE *)(a1 + 8);
        }
        else
        {
          ++*(_BYTE *)(a1 + 8);
          if ( v4[355] != 0 )
          {
            v12 = *(_BYTE *)(a1 + 11);
            v4[6] = 1;
            v4[7] = 24;
            v4[8] = 0;
            v4[329] = 6;
            v4[330] = 6;
            v4[262] = v12;
            *(_BYTE *)(a1 + 354) = 0;
            v4[355] = 0;
          }
          *(_BYTE *)(v2 + 516) = *(_BYTE *)(v2 + 507) != 0;
        }
        v11 = (int *)off_800EDC70;
LABEL_32:
        sub_800268BC(a1, (int)v11);
LABEL_38:
        sub_80026A04(a1);
        result = *(unsigned __int8 *)(a1 + 8) < 3u;
        if ( *(unsigned __int8 *)(a1 + 8) >= 3u )
        {
          if ( *(_BYTE *)(v2 + 11) != 0 )
            v16 = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122) + 82;
          else
            v16 = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122) - 82;
          *(_WORD *)(a1 + 106) = v16;
          result = *(unsigned __int16 *)(v2 + 110);
          *(_WORD *)(a1 + 110) = result;
        }
        break;
      case 3:
        if ( *(_BYTE *)(a1 + 77) == 0 )
          goto LABEL_38;
        ++*(_BYTE *)(a1 + 8);
        v11 = (int *)off_800EDC80;
        goto LABEL_32;
      default:
        v14 = *(_DWORD *)(a1 + 120);
        if ( v14 != 0 )
        {
          v15 = -524288;
          if ( *(_BYTE *)(a1 + 140) == 0 )
            v15 = 0x80000;
          *(_DWORD *)(a1 + 120) = v14 + v15;
        }
        else
        {
          *(_BYTE *)(a1 + 5) = 2;
          sub_80025A50(a1, 2u);
        }
        goto LABEL_38;
    }
  }
  return result;
}

