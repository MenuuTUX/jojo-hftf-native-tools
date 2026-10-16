// sub_800A4398
int __fastcall sub_800A4398(int a1, int a2)
{
  __int16 v3; // $a3
  int *v4; // $a2
  int *v5; // $s1
  int v6; // $v1
  int result; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  __int16 v11; // $v0
  int v12; // $v1
  __int16 v13; // $s0
  int v14; // $v1
  __int16 v15; // $v0
  int v16; // $v0

  v3 = *(_WORD *)(a1 + 8);
  v4 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CAF];
  v5 = &dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1)];
  if ( v3 != 0 )
  {
    if ( v3 == 1 )
    {
      if ( sub_800A4B28(&dword_800CDD50[228 * (unsigned __int8)byte_80066CAF]) != 0 && sub_800A4B28(v5) != 0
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
      if ( v3 == 2 )
      {
        v10 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v10;
        result = v10 << 16;
        if ( result <= 0 )
        {
          v11 = *(_WORD *)(a1 + 8);
          *(_BYTE *)(a1 + 39) = 0;
          *(_WORD *)(a1 + 8) = v11 + 1;
          BYTE2(dword_80066CA8) = 1;
          sub_800A4958(a1, a2);
          if ( byte_80066CAD[0] != 0 )
          {
            *(_WORD *)(a1 + 12) = 90;
            v12 = sub_80025548(8u, 26, 3);
            result = 3;
            if ( v12 != 0 )
              *(_BYTE *)(v12 + 4) = 3;
          }
          else
          {
            *(_WORD *)(a1 + 12) = 60;
            if ( byte_80066CA4 == byte_80066CAF )
            {
              v13 = 0;
              do
              {
                v14 = sub_80025548(8u, 26, 5);
                v15 = v13 + 1;
                if ( v14 != 0 )
                  *(_BYTE *)(v14 + 4) = v13;
                ++v13;
                result = v15 < 4;
              }
              while ( result != 0 );
            }
            else
            {
              result = sub_80025548(8u, 26, 3);
              if ( result != 0 )
                *(_BYTE *)(result + 4) = 0;
            }
          }
        }
      }
      else if ( (unsigned __int8)dword_80066CA8 == 3 )
      {
        v16 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v16;
        result = v16 << 16;
        if ( result <= 0 )
          return sub_800A46A0(a1, a2, v4);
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

