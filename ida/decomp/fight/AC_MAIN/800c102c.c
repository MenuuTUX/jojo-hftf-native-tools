// sub_800C102C
int __fastcall sub_800C102C(int a1)
{
  int v1; // $s1
  int v2; // $s0
  int v3; // $v1
  __int16 v4; // $a1
  int v5; // $v1
  __int16 v6; // $v0
  __int16 v7; // $v1
  int v8; // $v0
  int v9; // $v1
  int result; // $v0
  unsigned __int16 v11; // $a1
  int v12; // $v0
  int v13; // $a0
  unsigned __int16 v14; // $a1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(v2 + 507) == 2 )
  {
    v3 = *(char *)(v2 + 311);
    switch ( v3 )
    {
      case 2:
        a1 = *(_DWORD *)(a1 + 368);
        v4 = 283;
        break;
      case 1:
      case 18:
        a1 = *(_DWORD *)(a1 + 368);
        v4 = 283;
        break;
      case 3:
        a1 = *(_DWORD *)(a1 + 368);
        v4 = 280;
        break;
      case 8:
        v4 = 274;
        break;
      default:
        goto LABEL_12;
    }
    sub_80024104(a1, v4);
  }
LABEL_12:
  sub_800BB27C(v2);
  sub_800BB27C(v1);
  *(_WORD *)(v2 + 460) = *(_WORD *)(v1 + 460);
  *(_WORD *)(v2 + 462) = *(_WORD *)(v1 + 462);
  *(_WORD *)(v2 + 470) = *(_WORD *)(v1 + 470);
  v5 = *(char *)(v1 + 311);
  *(_BYTE *)(v1 + 550) = 8;
  *(_BYTE *)(v1 + 506) = 15;
  *(_WORD *)(v1 + 5) = 1;
  *(_BYTE *)(v1 + 10) = 0;
  *(_BYTE *)(v1 + 9) = 0;
  *(_BYTE *)(v1 + 8) = 0;
  *(_BYTE *)(v1 + 7) = 0;
  if ( v5 != 8 )
    *(_BYTE *)(v1 + 516) = 0;
  v6 = *(_WORD *)(v1 + 132);
  *(_BYTE *)(v1 + 604) = 0;
  *(_WORD *)(v1 + 30) = v6;
  v7 = *(_WORD *)(v2 + 132);
  *(_BYTE *)(v2 + 526) = 3;
  v8 = *(unsigned __int8 *)(v2 + 507);
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)(v2 + 528) = 1;
  *(_BYTE *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 516) = 1;
  *(_BYTE *)(v2 + 604) = 0;
  *(_BYTE *)(v2 + 506) = 15;
  *(_BYTE *)(v2 + 6) = 0;
  *(_BYTE *)(v2 + 10) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_WORD *)(v2 + 486) = 0;
  *(_WORD *)(v2 + 484) = 0;
  *(_WORD *)(v2 + 30) = v7;
  if ( v8 == 1 )
  {
    if ( *(_WORD *)(v2 + 110) == 35 )
    {
      if ( *(_BYTE *)(v2 + 508) != 0 )
        v11 = 3;
      else
        v11 = 22;
      sub_800B4AD0(v2, v11);
      result = 2;
      if ( *(_BYTE *)(*(_DWORD *)(v2 + 304) + 51) == 2 )
      {
        *(_BYTE *)(v1 + 1) = 0;
        *(_BYTE *)v1 = 0;
        *(_BYTE *)(v1 + 507) = 0;
        *(_BYTE *)(v2 + 507) = 0;
        *(_BYTE *)(v1 + 517) = 0;
        *(_BYTE *)(v2 + 517) = 0;
        *(_WORD *)(v2 + 106) = *(_WORD *)(v1 + 106);
        result = *(unsigned __int16 *)(v1 + 110);
        *(_WORD *)(v2 + 110) = result;
      }
    }
    else
    {
      v9 = *(__int16 *)(v2 + 118);
      *(_BYTE *)(v2 + 506) = 17;
      *(_BYTE *)(v2 + 7) = v9 < 0;
      *(_WORD *)(v2 + 5) = 1;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 10) = 0;
      *(_BYTE *)(v2 + 9) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(v2 + 517) = 0;
      return 1;
    }
  }
  else
  {
    if ( *(_WORD *)(v2 + 110) == 35 )
    {
      v13 = v2;
      if ( *(_BYTE *)(v2 + 508) != 0 )
        v14 = 3;
      else
        v14 = 22;
    }
    else
    {
      *(_BYTE *)(v1 + 506) = 17;
      *(_BYTE *)(v2 + 506) = 17;
      *(_BYTE *)(v1 + 507) = 0;
      v12 = *(__int16 *)(v2 + 118);
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(v2 + 7) = v12 < 0;
      v13 = v2;
      v14 = 21;
      *(_WORD *)(v2 + 5) = 1;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 10) = 0;
      *(_BYTE *)(v2 + 9) = 0;
    }
    return sub_800B4AD0(v13, v14);
  }
  return result;
}

