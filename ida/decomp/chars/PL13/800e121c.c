// sub_800E121C
int __fastcall sub_800E121C(int a1)
{
  int result; // $v0
  char v3; // $v0
  char v4; // $v0
  int v5; // $s1
  __int16 v6; // $v1
  int v7; // $v0
  __int16 v8; // $v1
  bool v9; // dc

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 9) = 0;
      *(_DWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      result = sub_800268BC(a1, (int)off_800E5D58);
      break;
    case 1:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 78) == 1 )
      {
        *(_BYTE *)(a1 + 604) = 90;
        v4 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 603) = 2;
        *(_BYTE *)(a1 + 8) = v4 + 1;
        result = sub_800E43A4(a1, 0, 0);
      }
      break;
    case 2:
      sub_80026A04(a1);
      v5 = *(_DWORD *)(a1 + 264);
      if ( v5 != 0 )
      {
        v6 = *(_WORD *)(a1 + 132);
        *(_BYTE *)(a1 + 8) = 16;
        *(_BYTE *)(a1 + 263) = 8;
        *(_BYTE *)(a1 + 604) = 0;
        *(_BYTE *)(a1 + 603) = 0;
        *(_WORD *)(a1 + 30) = v6;
        sub_800268BC(a1, off_800E5D5C);
        sub_800E0500(a1);
        if ( sub_800E1428(a1, v5) != 0 )
        {
          *(_BYTE *)(a1 + 9) = 1;
          result = (int)sub_80024104(a1, 277);
        }
        else
        {
          *(_BYTE *)(a1 + 9) = 0;
          sub_800E1494(a1, v5);
          result = (int)sub_80024104(a1, 268);
        }
      }
      else
      {
        result = 1;
        if ( *(_BYTE *)(a1 + 78) != 1 )
        {
          v7 = *(unsigned __int8 *)(a1 + 8);
          v8 = *(_WORD *)(a1 + 132);
          *(_BYTE *)(a1 + 604) = 0;
          *(_BYTE *)(a1 + 603) = 0;
          result = v7 + 1;
          *(_BYTE *)(a1 + 8) = result;
          *(_WORD *)(a1 + 30) = v8;
        }
      }
      break;
    case 3:
      sub_80026A04(a1);
      v9 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v9 && *(char *)(a1 + 77) == -1 )
        goto LABEL_18;
      break;
    case 0x10:
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      v9 = sub_800B46A4(a1) == 0;
      result = -1;
      if ( v9 )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(a1 + 263) = 0;
LABEL_18:
          result = sub_800AF7EC(a1);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 263) = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

