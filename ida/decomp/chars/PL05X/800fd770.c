// sub_800FD770
int __fastcall sub_800FD770(int a1)
{
  int v1; // $a1
  int v2; // $a2
  int result; // $v0
  int v4; // $v0
  int v5; // $a3
  int v6; // $v0
  int v7; // $a2
  int v8; // $v1
  BOOL v9; // $v0
  int v10; // $a2
  int v11; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 372);
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 6);
    if ( v5 == 1 )
    {
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 517) == 0 )
        goto LABEL_29;
      v7 = *(__int16 *)(v1 + 106);
      v8 = *(__int16 *)(a1 + 106);
      if ( v8 < v7 )
      {
        *(_DWORD *)(a1 + 104) += 0x80000;
        v9 = *(__int16 *)(v1 + 106) < *(__int16 *)(a1 + 106);
        goto LABEL_35;
      }
      if ( v7 < v8 )
        goto LABEL_34;
      *(_BYTE *)(a1 + 6) = 2;
      *(_BYTE *)(v1 + 543) = 1;
      *(_WORD *)(a1 + 12) = 30;
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
      {
        if ( v5 == 2 )
        {
          if ( *(_WORD *)(a1 + 12) != 0 )
            --*(_WORD *)(a1 + 12);
          else
            ++*(_BYTE *)(a1 + 5);
          return sub_80026A04(a1);
        }
      }
      else if ( *(_BYTE *)(a1 + 6) == 0 )
      {
        --*(_WORD *)(a1 + 12);
        if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 517) == 0 )
          goto LABEL_29;
        if ( *(_BYTE *)(v1 + 6) == 2 )
        {
          v6 = *(unsigned __int8 *)(a1 + 6);
          *(_WORD *)(a1 + 12) = 30;
          result = v6 + 1;
        }
        else
        {
          result = 3;
          if ( *(_BYTE *)(v1 + 543) == 0 )
          {
            *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
            return sub_80026A04(a1);
          }
        }
        *(_BYTE *)(a1 + 6) = result;
        *(_BYTE *)(v1 + 543) = 0;
        return result;
      }
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 517) == 0 )
      {
LABEL_29:
        v4 = *(unsigned __int8 *)(a1 + 5);
        goto LABEL_30;
      }
      v10 = *(__int16 *)(v1 + 106);
      v11 = *(__int16 *)(a1 + 106);
      if ( v11 < v10 )
      {
        *(_DWORD *)(a1 + 104) += 0x80000;
        v9 = *(__int16 *)(v1 + 106) < *(__int16 *)(a1 + 106);
        goto LABEL_35;
      }
      if ( v10 < v11 )
      {
LABEL_34:
        *(_DWORD *)(a1 + 104) -= 0x80000;
        v9 = *(__int16 *)(a1 + 106) < *(__int16 *)(v1 + 106);
LABEL_35:
        if ( v9 )
          *(_DWORD *)(a1 + 104) = *(_DWORD *)(v1 + 104);
        return sub_80026A04(a1);
      }
      ++*(_BYTE *)(a1 + 5);
      *(_BYTE *)(v1 + 543) = 1;
    }
    return sub_80026A04(a1);
  }
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || (result = *(unsigned __int8 *)(v2 + 517), *(_BYTE *)(v2 + 517) == 0) )
  {
    v4 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
LABEL_30:
    result = v4 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

