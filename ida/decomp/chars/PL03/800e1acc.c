// sub_800E1ACC
int __fastcall sub_800E1ACC(int a1)
{
  int v2; // $s0
  int result; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_800EA938;
      return sub_800268BC(a1, (int)v4);
    case 1:
      result = *(unsigned __int8 *)(v2 + 543);
      if ( *(_BYTE *)(v2 + 543) == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 2:
      sub_80026A04(a1);
      sub_800BB708(a1);
      result = 1;
      if ( *(_BYTE *)(v2 + 543) != 1 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_800EA77C;
      return sub_800268BC(a1, (int)v4);
    case 3:
      sub_80026A04(a1);
      sub_800BB708(a1);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      result = 2;
      if ( *(_BYTE *)(v2 + 543) != 2 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_800EA954;
      return sub_800268BC(a1, (int)v4);
    case 4:
      sub_80026A04(a1);
      sub_800BB708(a1);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      if ( *(_BYTE *)(v2 + 507) != 0 )
      {
        result = 2293760;
        if ( *(_BYTE *)(v2 + 6) == 2 )
          return result;
        *(_DWORD *)(a1 + 108) = 2293760;
      }
      else
      {
        result = 3;
        if ( *(_BYTE *)(v2 + 543) != 3 )
          return result;
      }
      return sub_800AF7EC(a1);
    default:
      return result;
  }
}

