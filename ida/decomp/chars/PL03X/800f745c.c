// sub_800F745C
int __fastcall sub_800F745C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( sub_800F8404(a1) << 24 != 0 )
      {
        *(_BYTE *)(a1 + 8) = 32;
        v4 = (int *)off_800FFFAC;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        *(_BYTE *)(a1 + 543) = 0;
        v4 = (int *)off_80100138;
      }
      result = sub_800268BC(a1, (int)v4);
      break;
    case 0x10:
      result = *(unsigned __int8 *)(v2 + 543);
      if ( *(_BYTE *)(v2 + 543) == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      break;
    case 0x11:
      if ( *(_BYTE *)(v2 + 543) == 2 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_8010013C);
      }
      goto LABEL_10;
    case 0x12:
LABEL_10:
      sub_80026A04(a1);
      result = 2;
      if ( *(_BYTE *)(v2 + 6) != 2 )
        result = sub_800AF7EC(a1);
      break;
    case 0x20:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        result = sub_800B2744(a1);
      break;
    default:
      return result;
  }
  return result;
}

