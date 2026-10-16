// sub_800E0234
int __fastcall sub_800E0234(int a1)
{
  int v2; // $s1
  int result; // $v0
  _UNKNOWN **v4; // $a1
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      v4 = off_800E689C;
      return sub_800268BC(a1, (int)v4);
    case 1:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(v2 + 543) != 1 )
        return result;
      ++*(_BYTE *)(a1 + 8);
LABEL_5:
      sub_800BB708(a1);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      result = 2;
      if ( *(_BYTE *)(v2 + 543) == 2 )
      {
        ++*(_BYTE *)(a1 + 8);
        v5 = HIWORD(dword_80066CE8);
        *(_DWORD *)(a1 + 108) = 2293760;
        result = v5 + 192;
        *(_WORD *)(a1 + 106) = result;
      }
      return result;
    case 2:
      goto LABEL_5;
    case 3:
      result = 3;
      if ( *(_BYTE *)(v2 + 543) == 3 )
      {
        ++*(_BYTE *)(a1 + 8);
        v4 = (_UNKNOWN **)off_800E68A0;
        return sub_800268BC(a1, (int)v4);
      }
      return result;
    case 4:
      result = 4;
      if ( *(_BYTE *)(v2 + 543) == 4 )
        return sub_800AF7EC(a1);
      return result;
    default:
      return result;
  }
}

