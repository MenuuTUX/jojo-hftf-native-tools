// sub_800E1DF8
int __fastcall sub_800E1DF8(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v0
  int *v5; // $a1
  int v6; // $v1
  int v7; // $v0
  char v8; // $v1
  int v9; // $a1
  int v10; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 == 1 )
  {
    v6 = *(char *)(a1 + 77);
    if ( v6 == 4 )
    {
      v7 = *(unsigned __int8 *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v7 != 0 )
      {
        v8 = *(_BYTE *)(a1 + 8) - 1;
        ++*(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 8) = v8;
        v5 = (int *)off_800E6F14;
        return sub_800268BC(a1, (int)v5);
      }
      v6 = *(char *)(a1 + 77);
    }
    switch ( v6 )
    {
      case 1:
        *(_BYTE *)(a1 + 77) = 0;
        sub_800E3004(a1, 0, 0);
        break;
      case 2:
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 296);
        break;
      case 3:
        v9 = *(unsigned __int8 *)(a1 + 12);
        *(_BYTE *)(a1 + 77) = 0;
        sub_800E2B1C(a1, v9);
        sub_800E3004(a1, 2, 0);
        sub_800E3004(a1, 2, 1);
        sub_80024104(a1, 295);
        *(_WORD *)(a1 + 14) = 1;
        break;
      case -1:
        return sub_800AF7EC(a1);
      default:
        break;
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    v4 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = v4;
    v5 = (int *)off_800E6F10;
    return sub_800268BC(a1, (int)v5);
  }
  result = 5;
  if ( v2 == 2 )
  {
    v10 = *(char *)(a1 + 77);
    if ( v10 == 5 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 295);
      sub_800E2CE0(a1, *(unsigned __int8 *)(a1 + 519));
      v10 = *(char *)(a1 + 77);
    }
    if ( v10 == -1 )
      return sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  return result;
}

