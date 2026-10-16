// sub_800F7884
int __fastcall sub_800F7884(int a1)
{
  int v2; // $s2
  int v3; // $v0
  bool v4; // dc
  int result; // $v0
  int v6; // $v1
  __int16 v7; // $v0
  char v8; // $v0
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = v3;
    v4 = v3 << 16 != 0;
    result = 2;
    if ( !v4 )
    {
      *(_BYTE *)(a1 + 5) = 2;
      result = BYTE1(dword_80066CA8);
      if ( BYTE1(dword_80066CA8) == 0 )
      {
        result = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 27);
        v6 = result;
        if ( result != 0 )
        {
          *(_BYTE *)(result + 2) = 0;
          *(_WORD *)(result + 12) = 0;
          *(_BYTE *)(result + 9) = 0;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            *(_BYTE *)(result + 11) = 0;
            v7 = HIWORD(dword_80066CE8) + 512;
          }
          else
          {
            *(_BYTE *)(result + 11) = 1;
            v7 = HIWORD(dword_80066CE8) - 128;
          }
          *(_WORD *)(v6 + 106) = v7;
          v8 = *(_BYTE *)(a1 + 4);
          *(_BYTE *)(v6 + 5) = 0;
          *(_BYTE *)(v6 + 4) = v8;
          result = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 27);
          v9 = result;
          if ( result != 0 )
          {
            *(_BYTE *)(result + 2) = 0;
            if ( *(_BYTE *)(a1 + 11) != 0 )
            {
              *(_BYTE *)(result + 11) = 0;
              v10 = HIWORD(dword_80066CE8) + 752;
            }
            else
            {
              *(_BYTE *)(result + 11) = 1;
              v10 = HIWORD(dword_80066CE8) - 368;
            }
            *(_WORD *)(v9 + 106) = v10;
            result = *(unsigned __int8 *)(a1 + 4);
            *(_BYTE *)(v9 + 5) = 0;
            *(_BYTE *)(v9 + 4) = result;
          }
        }
      }
    }
  }
  else
  {
    v11 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    if ( v11 != 0 )
    {
      result = 20;
      if ( SHIWORD(dword_80066CE8) + 432 >= *(__int16 *)(a1 + 106) )
        return result;
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
    {
      result = 20;
      if ( *(__int16 *)(a1 + 106) >= SHIWORD(dword_80066CE8) - 48 )
        return result;
      *(_BYTE *)(a1 + 1) = 0;
    }
    *(_WORD *)(a1 + 12) = 20;
  }
  return result;
}

