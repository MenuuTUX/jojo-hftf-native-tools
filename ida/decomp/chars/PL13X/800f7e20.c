// sub_800F7E20
int __fastcall sub_800F7E20(int a1)
{
  int result; // $v0
  char v3; // $v1
  int v4; // $v0
  char v5; // $v1
  unsigned __int16 v6; // $a1

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v3 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 611) = 0;
        *(_BYTE *)(a1 + 598) = 5;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_BYTE *)(a1 + 8) = v3 + 1;
        return sub_800F8140();
      }
      return result;
    case 1:
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0C58(a1);
      if ( sub_800B0160(a1) )
        return sub_800B01D8(a1);
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      v4 = *(unsigned __int8 *)(a1 + 598);
      v5 = v4 - 1;
      result = v4 << 24;
      *(_BYTE *)(a1 + 598) = v5;
      if ( result <= 0 )
      {
        if ( byte_80066CC4 != 0 )
        {
          if ( *(_BYTE *)(a1 + 11) == 0 )
          {
            result = 3;
            if ( (*(_WORD *)(a1 + 472) & 0x8000) == 0 )
              goto LABEL_31;
            goto LABEL_40;
          }
          result = 3;
          if ( (*(_WORD *)(a1 + 472) & 0x2000) != 0 )
            goto LABEL_40;
          *(_BYTE *)(a1 + 8) = 3;
        }
        else if ( *(_BYTE *)(a1 + 610) != 0 )
        {
          result = 3;
          if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
            goto LABEL_40;
          *(_BYTE *)(a1 + 8) = 3;
        }
        else
        {
          result = 3;
          if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
            goto LABEL_40;
          *(_BYTE *)(a1 + 8) = 3;
        }
      }
      return result;
    case 2:
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0C58(a1);
      if ( sub_800B0160(a1) )
        return sub_800B01D8(a1);
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( byte_80066CC4 != 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          result = 3;
          if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
          {
            *(_BYTE *)(a1 + 8) = 3;
            return result;
          }
        }
        else
        {
          result = 3;
          if ( (*(_WORD *)(a1 + 472) & 0x2000) != 0 )
          {
LABEL_31:
            *(_BYTE *)(a1 + 8) = 3;
            return result;
          }
        }
      }
      else if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        result = 3;
        if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        {
          *(_BYTE *)(a1 + 8) = 3;
          return result;
        }
      }
      else
      {
        result = 3;
        if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
        {
          *(_BYTE *)(a1 + 8) = 3;
          return result;
        }
      }
      result = 3;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      goto LABEL_31;
    case 3:
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0C58(a1);
      if ( sub_800B0160(a1) )
        return sub_800B01D8(a1);
      if ( sub_800F81E0(a1, 1) << 24 != 0 )
        v6 = 24;
      else
        v6 = 23;
      sub_800B4AD0(a1, v6);
LABEL_40:
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
      return result;
    case 4:
      result = sub_800B46A4(a1);
      if ( result == 0 )
      {
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
      }
      return result;
    default:
      return result;
  }
}

