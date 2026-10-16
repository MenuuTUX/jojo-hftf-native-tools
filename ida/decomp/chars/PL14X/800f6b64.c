// sub_800F6B64
int __fastcall sub_800F6B64(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int *v4; // $a1
  __int16 v5; // $v0
  __int16 v6; // $v0
  bool v7; // dc
  int v8; // $a2
  unsigned __int8 v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = a1 + 396;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 260);
    v4 = (int *)off_800FE59C;
LABEL_17:
    sub_800268BC(a1, (int)v4);
    return sub_80026A04(a1);
  }
  switch ( v2 )
  {
    case 1:
      ++*(_BYTE *)(a1 + 7);
      sub_800BC074(a1, -26, 70);
      sub_800BB530(a1, 1u);
      return sub_80026A04(a1);
    case 2:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_WORD *)(a1 + 12) = 60;
        *(_WORD *)(a1 + 14) = 1;
        *(_WORD *)(a1 + 118) = 1;
        *(_BYTE *)(a1 + 403) = 0;
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 297);
      }
      return sub_80026A04(a1);
    case 3:
      v5 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 != -1 )
      {
        v6 = *(_WORD *)(a1 + 14) - 1;
        *(_WORD *)(a1 + 14) = v6;
        if ( v6 == -1 )
        {
          v7 = *(__int16 *)(a1 + 12) >= 4;
          *(_WORD *)(a1 + 14) = 1;
          if ( v7 )
            v8 = *(char *)(a1 + 403);
          else
            v8 = (char)(*(_BYTE *)(a1 + 403) + 16);
          sub_800F8288(a1, 14, v8);
          v9 = *(_BYTE *)(v3 + 7) + *(_BYTE *)(a1 + 118);
          *(_BYTE *)(v3 + 7) = v9;
          if ( v9 >= 9u )
            *(_BYTE *)(v3 + 7) = 0;
        }
        return sub_80026A04(a1);
      }
      ++*(_BYTE *)(a1 + 7);
      v4 = (int *)off_800FE5A0;
      goto LABEL_17;
    default:
      break;
  }
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  else
    return sub_800F901C(a1);
}

