// sub_800A46BC
int __fastcall sub_800A46BC(int a1, int a2)
{
  int v4; // $v1
  int *v5; // $s0
  int v6; // $v1
  int result; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  int v11; // $v1
  __int16 v12; // $s0
  int v13; // $v1
  __int16 v14; // $v0
  int v15; // $v0

  v4 = *(unsigned __int16 *)(a1 + 8);
  v5 = &dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1)];
  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    if ( v4 == 1 )
    {
      if ( sub_800A4918(&dword_800CDD50[228 * (unsigned __int8)byte_80066CAF]) != 0 && sub_800A4918(v5) != 0
        || (v8 = *(unsigned __int16 *)(a1 + 12) - 1, *(_WORD *)(a1 + 12) = v8, (result = v8 << 16) <= 0) )
      {
        v9 = *(unsigned __int16 *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 90;
        result = v9 + 1;
        *(_WORD *)(a1 + 8) = result;
      }
    }
    else
    {
      result = 3;
      if ( v4 == 2 )
      {
        v10 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v10;
        result = v10 << 16;
        if ( result <= 0 )
        {
          ++*(_WORD *)(a1 + 8);
          if ( byte_80066CAD[0] != 0 )
          {
            v11 = sub_80025548(8u, 26, 3);
            if ( v11 != 0 )
              *(_BYTE *)(v11 + 4) = 3;
            *(_WORD *)(a1 + 12) = 90;
            byte_800CD809[0] = 0;
            byte_800CD479[0] = 0;
            byte_800CE2F1[0] = 0;
            byte_800CDF61[0] = 0;
            return sub_800A5154(a1, a2);
          }
          else
          {
            *(_WORD *)(a1 + 12) = 60;
            sub_800A5154(a1, a2);
            v12 = 0;
            do
            {
              v13 = sub_80025548(8u, 26, 5);
              v14 = v12 + 1;
              if ( v13 != 0 )
                *(_BYTE *)(v13 + 4) = v12;
              ++v12;
            }
            while ( v14 < 4 );
            result = BYTE2(dword_80066CA8);
            if ( BYTE2(dword_80066CA8) != 0 )
              *(_BYTE *)(a1 + 39) = 0;
          }
        }
      }
      else if ( (unsigned __int8)dword_80066CA8 == 3 )
      {
        v15 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v15;
        result = v15 << 16;
        if ( result <= 0 )
          return sub_800A4BB0(a1, a2);
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 600;
    v6 = sub_80025548(8u, 26, 3);
    result = 4;
    if ( v6 != 0 )
      *(_BYTE *)(v6 + 4) = 4;
  }
  return result;
}

