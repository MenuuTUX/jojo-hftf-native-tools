// sub_800E0B90
int __fastcall sub_800E0B90(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v0
  int v5; // $a0
  int v6; // $v1
  char v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, off_800EA8DC);
      result = *((unsigned __int8 *)&dword_800E9FC0 + *(unsigned __int8 *)(v2 + 519));
      *(_WORD *)(a1 + 12) = result;
      return result;
    case 1:
      sub_80026A04(a1);
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      result = v4 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800EA778[0]);
        if ( *(__int16 *)(v2 + 106) < *(__int16 *)(a1 + 106) )
        {
          result = -256 * *((__int16 *)dword_800E9FC4 + *(unsigned __int8 *)(v2 + 519));
          *(_DWORD *)(a1 + 112) = result;
          *(_BYTE *)(a1 + 11) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 112) = *((__int16 *)dword_800E9FC4 + *(unsigned __int8 *)(v2 + 519)) << 8;
          *(_BYTE *)(a1 + 11) = 1;
          return 1;
        }
      }
      return result;
    case 2:
      sub_80026A04(a1);
      v5 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) += v5;
      if ( v5 < 0 )
      {
        result = *(__int16 *)(v2 + 106) + 24;
        if ( *(__int16 *)(a1 + 106) >= result )
          return result;
      }
      else
      {
        v6 = *(__int16 *)(a1 + 106);
        result = *(__int16 *)(v2 + 106) - 24 < v6;
        if ( *(__int16 *)(v2 + 106) - 24 >= v6 )
          return result;
      }
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      return sub_800268BC(a1, off_800EA7B4);
    case 3:
      result = 8;
      if ( *(_BYTE *)(v2 + 506) != 8 )
      {
        ++*(_BYTE *)(a1 + 8);
        return sub_800AF7EC(a1);
      }
      return result;
    default:
      return result;
  }
}

