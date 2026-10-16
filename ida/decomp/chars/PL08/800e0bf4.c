// sub_800E0BF4
int __fastcall sub_800E0BF4(int a1)
{
  int v2; // $s1
  int result; // $v0
  int *v4; // $a1
  char v5; // $v0
  int v6; // $a0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  int v10; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( sub_800E2104(a1) << 24 != 0 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        v4 = (int *)off_800EA8C8[0];
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 32;
        v4 = (int *)off_800EA9FC;
      }
      return sub_800268BC(a1, (int)v4);
    case 0x10:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result == 0 )
        return result;
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
      if ( (unsigned __int8)sub_800E5ADC(v2) == 0 )
        return sub_800B2744(a1);
      v5 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      v4 = (int *)off_800EA934[0];
      return sub_800268BC(a1, (int)v4);
    case 0x11:
      sub_80026A04(a1);
      result = (unsigned __int8)sub_800E5ADC(v2);
      if ( result != 0 )
        return result;
      return sub_800AF7EC(a1);
    case 0x20:
      sub_80026A04(a1);
      v6 = *(unsigned __int8 *)(v2 + 543);
      if ( v6 == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        v4 = (int *)off_800EAA00;
      }
      else
      {
        result = 34;
        if ( v6 != 2 )
          return result;
        *(_BYTE *)(a1 + 8) = 34;
        v4 = (int *)off_800EAA04;
      }
      return sub_800268BC(a1, (int)v4);
    case 0x21:
    case 0x24:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return result;
    case 0x22:
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v7 = *(_DWORD *)(a1 + 380);
        v8 = *(__int16 *)(a1 + 106);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 11) = *(__int16 *)(v7 + 106) >= v8;
      }
      sub_80026A04(a1);
      result = 3;
      if ( *(_BYTE *)(v2 + 543) == 3 )
      {
        v9 = *(unsigned __int8 *)(a1 + 518);
        ++*(_BYTE *)(a1 + 8);
        result = 1;
        if ( v9 == 14 )
        {
          *(_WORD *)(a1 + 12) = 48;
          return 48;
        }
        else
        {
          *(_WORD *)(a1 + 12) = 1;
        }
      }
      return result;
    case 0x23:
      sub_80026A04(a1);
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      result = v10 << 16;
      if ( result != 0 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_800EAA08;
      return sub_800268BC(a1, (int)v4);
    default:
      return result;
  }
}

