// sub_800F73E0
char *__fastcall sub_800F73E0(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v6; // $v1

  byte_80066CA0[*(char *)(a1 + 310) + 39] = 1;
  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v6 = *(char *)(a1 + 77);
    switch ( v6 )
    {
      case 1:
        *(_WORD *)(a1 + 12) = 12;
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 297);
        sub_800F8804(a1, 11, 0);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 16);
        break;
      case 3:
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 272);
        break;
      case 2:
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 263) = 40;
        sub_800ADE14(a1);
        break;
      case -1:
        sub_800AF7EC(a1);
        return sub_80024104(a1, 273);
      default:
        break;
    }
    return (char *)sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v4;
    *(_WORD *)(a1 + 12) = 0;
    if ( byte_80066CA2 != 0 )
      return (char *)sub_800AF7EC(a1);
    else
      return (char *)sub_800268BC(a1, off_800FC760);
  }
}

