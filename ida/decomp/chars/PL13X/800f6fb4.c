// sub_800F6FB4
int __fastcall sub_800F6FB4(int a1)
{
  int result; // $v0
  int *v3; // $a1
  int v4; // $v1
  bool v5; // dc

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( *(_BYTE *)(a1 + 9) != 0 )
      {
        if ( *(_BYTE *)(a1 + 9) == 1 )
        {
          *(_BYTE *)(a1 + 8) = 32;
          v3 = (int *)off_800FB5A0;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 32;
          v3 = (int *)*(&off_800FB598 + (sub_80025BF8() & 1) + 2);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        v3 = (int *)off_800FB598;
      }
      result = sub_800268BC(a1, (int)v3);
      break;
    case 0x10:
    case 0x20:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = sub_800F61B8(a1);
      }
      break;
    case 0x11:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) != 1 )
      {
        v4 = *(_DWORD *)(a1 + 124);
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
        if ( v4 == 0 )
        {
          *(_DWORD *)(a1 + 116) = -262144;
          *(_DWORD *)(a1 + 112) = 0;
          *(_DWORD *)(a1 + 120) = 0;
          *(_DWORD *)(a1 + 124) = -8192;
          result = -8192;
        }
      }
      break;
    case 0x12:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        result = sub_800B2744(a1);
      break;
    case 0x21:
      sub_80026A04(a1);
      v5 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v5 && *(char *)(a1 + 77) == -1 )
        result = sub_800AF7EC(a1);
      break;
    default:
      return result;
  }
  return result;
}

