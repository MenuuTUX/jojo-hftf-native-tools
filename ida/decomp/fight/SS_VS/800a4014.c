// sub_800A4014
int __fastcall sub_800A4014(int a1, int a2)
{
  int *v4; // $a2
  int v5; // $v1
  int *v6; // $s2
  int result; // $v0
  __int16 j; // $s0
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  __int16 v12; // $v1
  int v13; // $v0
  int v14; // $v0
  int v15; // $v0
  int v16; // $v0
  __int16 v17; // $v0
  __int16 i; // $s0
  int v19; // $v0
  int v20; // $a0
  int v21; // $v0
  int v22; // $v0
  int v23; // $v0
  int v24; // $v0

  v4 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CAF];
  v5 = *(unsigned __int16 *)(a1 + 8);
  v6 = &dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1)];
  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    if ( *(_WORD *)(a1 + 8) == 1 )
    {
      result = v5 + 1;
      if ( byte_80066CA5[2] != 0 )
      {
        *(_DWORD *)(a1 + 8) = (unsigned __int16)result;
        BYTE2(dword_80066CA8) = 1;
        result = 60;
        if ( byte_800CE238[(_DWORD)v6 + 2146639648] != 0 )
        {
          *(_WORD *)(a1 + 12) = 60;
        }
        else
        {
          *(_WORD *)(a1 + 12) = 10;
          return 10;
        }
      }
    }
    else
    {
      v10 = *(unsigned __int16 *)(a1 + 10);
      if ( *(_WORD *)(a1 + 10) != 0 )
      {
        switch ( v10 )
        {
          case 1:
            v14 = *(unsigned __int16 *)(a1 + 12) - 1;
            *(_WORD *)(a1 + 12) = v14;
            result = v14 << 16;
            if ( result <= 0 )
            {
              ++*(_WORD *)(a1 + 10);
              result = 144;
              if ( *(__int16 *)((char *)&word_800CDEBA[1073320280] + (_DWORD)v4) == 144 )
              {
                v15 = sub_80025548(8u, 26, 3);
                if ( v15 != 0 )
                  *(_BYTE *)(v15 + 4) = 1;
                *(_WORD *)(a1 + 12) = 90;
                return 90;
              }
            }
            break;
          case 2:
            v16 = *(unsigned __int16 *)(a1 + 12) - 1;
            *(_WORD *)(a1 + 12) = v16;
            result = v16 << 16;
            if ( result <= 0 )
            {
              v17 = *(_WORD *)(a1 + 10);
              *(_WORD *)(a1 + 12) = 90;
              *(_WORD *)(a1 + 10) = v17 + 1;
              if ( byte_80066CA4 == byte_80066CAF )
              {
                *(_WORD *)(a1 + 12) = 120;
                for ( i = 0; i < 4; ++i )
                {
                  v19 = sub_80025548(8u, 26, 5);
                  if ( v19 != 0 )
                    *(_BYTE *)(v19 + 4) = i;
                }
                v20 = a1;
              }
              else
              {
                v21 = sub_80025548(8u, 26, 3);
                v20 = a1;
                if ( v21 != 0 )
                  *(_BYTE *)(v21 + 4) = 0;
              }
              sub_800A4958(v20, a2);
              *(_WORD *)(a1 + 12) = 180;
              return 180;
            }
            break;
          case 3:
            v22 = *(unsigned __int16 *)(a1 + 12) - 1;
            *(_WORD *)(a1 + 12) = v22;
            result = v22 << 16;
            if ( result <= 0 )
            {
              v23 = *(unsigned __int16 *)(a1 + 10);
              *(_WORD *)(a1 + 12) = 1;
              result = v23 + 1;
              *(_WORD *)(a1 + 10) = result;
            }
            break;
          default:
            result = (unsigned __int8)dword_80066CA8 & ((unsigned __int8)byte_80066CAF + 1);
            if ( result != 0 )
            {
              v24 = *(unsigned __int16 *)(a1 + 12) - 1;
              *(_WORD *)(a1 + 12) = v24;
              result = v24 << 16;
              if ( result <= 0 )
                return sub_800A46A0(a1, a2, v4);
            }
            break;
        }
      }
      else
      {
        v11 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v11;
        result = v11 << 16;
        if ( result <= 0 )
        {
          result = (unsigned __int8)byte_80066CB2;
          if ( byte_80066CB2 == 0 )
          {
            v12 = *(_WORD *)(a1 + 10);
            *(_WORD *)(a1 + 12) = 90;
            *(_BYTE *)(a1 + 44) = 0;
            *(_BYTE *)(a1 + 39) = 0;
            *(_WORD *)(a1 + 10) = v12 + 1;
            v13 = sub_80025548(8u, 26, 4);
            if ( v13 != 0 )
              *(_BYTE *)(v13 + 4) = 0;
            result = sub_80025548(8u, 26, 4);
            if ( result != 0 )
              *(_BYTE *)(result + 4) = 1;
          }
        }
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 8) = v5 + 1;
    sub_8002B08C(0);
    byte_80066CB2 = 0;
    result = (unsigned __int8)byte_800CE238[(_DWORD)v6 + 2146639648];
    if ( byte_800CE238[(_DWORD)v6 + 2146639648] != 0 )
    {
      sub_8002438C(124);
      for ( j = 0; j < 4; result = ++j < 4 )
      {
        v9 = sub_80025548(8u, 26, 7);
        if ( v9 != 0 )
        {
          *(_DWORD *)(v9 + 128) = v6;
          *(_BYTE *)(v9 + 4) = j;
        }
        sub_800265F4(0xFFFFFF, 45);
      }
    }
  }
  return result;
}

