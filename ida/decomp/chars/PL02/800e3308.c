// sub_800E3308
int __fastcall sub_800E3308(int a1)
{
  int *v2; // $a1
  int v3; // $s1
  int result; // $v0
  int v5; // $v1

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 278);
    *(_BYTE *)(a1 + 398) = 0;
    *(_WORD *)(a1 + 12) = 0;
    v2 = (int *)off_800ECA28;
    return sub_800268BC(a1, (int)v2);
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
    v2 = (int *)off_800ECA78;
    return sub_800268BC(a1, (int)v2);
  }
  if ( v3 == 2 )
  {
    sub_80029714((unsigned __int8 *)a1, 0xDu, 2);
    v5 = *(char *)(a1 + 77);
    switch ( v5 )
    {
      case 1:
        return sub_800E5F94(a1, 0);
      case 2:
        return sub_800E5F94(a1, 1);
      case 3:
        return sub_800E5F94(a1, 3);
      case 4:
        sub_800E5F94(a1, 2);
        return sub_800E5F94(a1, 4);
      default:
        result = 6;
        if ( v5 == 5 )
        {
          sub_800E5F94(a1, 6);
          return sub_800E5F94(a1, 8);
        }
        else if ( v5 == 6 )
        {
          sub_800E5F94(a1, 5);
          sub_800E5F94(a1, 7);
          sub_800E5F94(a1, 9);
          ++*(_BYTE *)(a1 + 7);
          return (int)sub_80024104(a1, 109);
        }
        break;
    }
  }
  else
  {
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800E5EEC(a1);
  }
  return result;
}

