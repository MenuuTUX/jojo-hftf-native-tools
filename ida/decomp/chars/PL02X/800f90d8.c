// sub_800F90D8
int __fastcall sub_800F90D8(int a1)
{
  int v2; // $a1
  int v3; // $a0
  int result; // $v0
  int v5; // $v1
  unsigned __int8 *v6; // $a0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 398) = 0;
    *(_WORD *)(a1 + 12) = 0;
    sub_80024104(a1, 278);
    v2 = off_80102268;
    return sub_800268BC(a1, v2);
  }
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 == 1 )
  {
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    ++*(_BYTE *)(a1 + 7);
    sub_800BC074(a1, -30, 98);
    sub_800BB530(a1, 1u);
    v2 = off_80102248;
    return sub_800268BC(a1, v2);
  }
  if ( v3 == 2 )
  {
    v5 = *(char *)(a1 + 77);
    switch ( v5 )
    {
      case 1:
        sub_800FB794(a1, 0);
        v6 = (unsigned __int8 *)a1;
        break;
      case 2:
        sub_800FB794(a1, 1);
        v6 = (unsigned __int8 *)a1;
        break;
      case 3:
        sub_800FB794(a1, 3);
        v6 = (unsigned __int8 *)a1;
        break;
      case 4:
        sub_800FB794(a1, 2);
        sub_800FB794(a1, 4);
        v6 = (unsigned __int8 *)a1;
        break;
      case 5:
        sub_800FB794(a1, 6);
        sub_800FB794(a1, 8);
        v6 = (unsigned __int8 *)a1;
        break;
      default:
        v6 = (unsigned __int8 *)a1;
        if ( v5 == 6 )
        {
          sub_800FB794(a1, 5);
          sub_800FB794(a1, 7);
          sub_800FB794(a1, 9);
          ++*(_BYTE *)(a1 + 7);
          sub_80024104(a1, 109);
          v6 = (unsigned __int8 *)a1;
        }
        break;
    }
    return sub_80029714(v6, 0xDu, 2);
  }
  else
  {
    result = -1;
    if ( v3 == 3 && *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  return result;
}

