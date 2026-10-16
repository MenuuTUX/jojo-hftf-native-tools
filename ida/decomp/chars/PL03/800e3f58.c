// sub_800E3F58
int __fastcall sub_800E3F58(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $a1
  char v5; // $v0
  int v6; // $v0
  char v7; // $v0
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      sub_800268BC(a1, *((_DWORD *)&off_800ED5D8 + *(unsigned __int8 *)(a1 + 519)));
      v4 = 44;
      if ( *(_BYTE *)(v2 + 518) == 1 )
        v4 = 43;
      sub_800BB2A4(a1, v4);
      return (int)sub_800E3C84(a1);
    case 1:
      return sub_800E3D38((_BYTE *)a1);
    case 2:
      return sub_800E3DA0(a1);
    case 3:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        v6 = *(unsigned __int8 *)(a1 + 519) + 3;
      }
      else
      {
        result = -1;
        if ( *(char *)(a1 + 77) != -1 )
          return result;
        v7 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v7 + 1;
        v6 = *(unsigned __int8 *)(a1 + 519) + 6;
      }
      return sub_800268BC(a1, *((_DWORD *)&off_800ED5D8 + v6));
    case 4:
      if ( *(_BYTE *)(v2 + 518) != 1 || (result = *(unsigned __int8 *)(v2 + 543)) == 1 )
      {
        v8 = *(_DWORD *)(a1 + 304);
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v8 + 32) = 0;
        result = 2;
        if ( *(_BYTE *)(a1 + 313) != 0 )
          *(_WORD *)(a1 + 616) = 2;
      }
      return result;
    case 5:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      return result;
    default:
      return result;
  }
}

