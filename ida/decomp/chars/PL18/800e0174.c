// sub_800E0174
int __fastcall sub_800E0174(int a1)
{
  int result; // $v0
  char v3; // $v0

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      sub_80024104(a1, 274);
      sub_800268BC(a1, (int)*(&off_800E4D80 + *(unsigned __int8 *)(a1 + 398) + 14));
      result = 16;
      if ( *(_WORD *)(a1 + 110) == 35 )
        result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
      return result;
    case 1:
    case 0x12:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      goto LABEL_12;
    case 0x10:
      if ( *(char *)(a1 + 77) == -1 )
        ++*(_BYTE *)(a1 + 8);
      goto LABEL_12;
    case 0x11:
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        v3 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v3 + 1;
        result = sub_800B4AD0(a1, 0x10u);
      }
      else
      {
LABEL_12:
        result = sub_80026A04(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

