// sub_800F69EC
int __fastcall sub_800F69EC(int a1)
{
  int v2; // $s0
  int result; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 502) = *(_BYTE *)(v2 + 502);
  *(_BYTE *)(a1 + 504) = *(_BYTE *)(v2 + 504);
  sub_800BB708(a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 506) != 8 )
    return sub_800B2744(a1);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_801000E0;
      return sub_800268BC(a1, (int)v4);
    case 1:
      result = 1;
      if ( *(_BYTE *)(v2 + 543) != 1 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_801000E4;
      break;
    case 2:
      result = 2;
      if ( *(_BYTE *)(v2 + 543) != 2 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_801000E8;
      break;
    case 3:
      result = 3;
      if ( *(_BYTE *)(v2 + 543) != 3 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_801000EC;
      break;
    default:
      return result;
  }
  return sub_800268BC(a1, (int)v4);
}

