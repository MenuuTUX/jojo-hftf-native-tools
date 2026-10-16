// sub_800A4400
int __fastcall sub_800A4400(int a1, int a2)
{
  int v4; // $a0
  int *v5; // $v1
  int v6; // $v0
  int result; // $v0
  __int16 v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1
  int v13; // $v0
  __int16 v14; // $s0
  __int16 v15; // $v0
  int v16; // $v1
  __int16 v17; // $v0
  int v18; // $v0
  int v19; // $v0
  int v20; // $v0

  v4 = *(unsigned __int16 *)(a1 + 10);
  v5 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CAF];
  if ( v4 != 0 )
  {
    switch ( v4 )
    {
      case 1:
        v11 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v11;
        result = v11 << 16;
        if ( result <= 0 )
        {
          ++*(_WORD *)(a1 + 10);
          result = 144;
          if ( *((_WORD *)v5 + 181) == 144 )
          {
            v12 = sub_80025548(8u, 26, 3);
            result = 90;
            if ( v12 != 0 )
              *(_BYTE *)(v12 + 4) = 1;
            *(_WORD *)(a1 + 12) = 90;
          }
        }
        break;
      case 2:
        v13 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v13;
        result = v13 << 16;
        v14 = 0;
        if ( result <= 0 )
        {
          v15 = *(_WORD *)(a1 + 10);
          *(_WORD *)(a1 + 12) = 90;
          *(_WORD *)(a1 + 10) = v15 + 1;
          do
          {
            v16 = sub_80025548(8u, 26, 5);
            v17 = v14 + 1;
            if ( v16 != 0 )
              *(_BYTE *)(v16 + 4) = v14;
            ++v14;
          }
          while ( v17 < 4 );
          return sub_800A5154(a1, a2);
        }
        break;
      case 3:
        v18 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v18;
        result = v18 << 16;
        if ( result <= 0 )
        {
          v19 = *(unsigned __int16 *)(a1 + 10);
          *(_WORD *)(a1 + 12) = 1;
          result = v19 + 1;
          *(_WORD *)(a1 + 10) = result;
        }
        break;
      default:
        if ( byte_80066CAD[0] != 0 )
        {
          result = (unsigned __int8)dword_80066CA8;
          if ( (unsigned __int8)dword_80066CA8 != 3 )
            return result;
        }
        else
        {
          result = (unsigned __int8)dword_80066CA8 & ((unsigned __int8)byte_80066CAF + 1);
          if ( result == 0 )
            return result;
        }
        v20 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v20;
        result = v20 << 16;
        if ( result <= 0 )
          return sub_800A4BB0(a1, a2);
        break;
    }
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    result = v6 << 16;
    if ( result <= 0 )
    {
      result = (unsigned __int8)byte_80066CB2;
      if ( byte_80066CB2 == 0 )
      {
        v8 = *(_WORD *)(a1 + 10);
        *(_WORD *)(a1 + 12) = 90;
        *(_BYTE *)(a1 + 39) = 0;
        *(_BYTE *)(a1 + 44) = 0;
        *(_WORD *)(a1 + 10) = v8 + 1;
        v9 = sub_80025548(8u, 26, 4);
        if ( v9 != 0 )
          *(_BYTE *)(v9 + 4) = 0;
        v10 = sub_80025548(8u, 26, 4);
        result = 1;
        if ( v10 != 0 )
          *(_BYTE *)(v10 + 4) = 1;
      }
    }
  }
  return result;
}

