// sub_80027414
int __fastcall sub_80027414(int a1, __int16 *a2, __int16 *a3)
{
  int v3; // $t0
  int result; // $v0
  _WORD *v5; // $a3
  int k; // $v1
  __int16 v7; // $v0
  int v8; // $t0
  _WORD *v9; // $a3
  int i; // $v1
  __int16 v11; // $v0
  int v12; // $a0
  int v13; // $v1
  _WORD *v14; // $a3
  _WORD *v15; // $a0
  int j; // $v1
  __int16 v17; // $v0

  if ( a1 != 0 )
  {
    v8 = 0;
    if ( a1 == 1 )
    {
      result = a2[3];
      v9 = (_WORD *)&dword_8006D490[192 * (unsigned __int16)(a2[1] - 480)] + *a2;
      if ( result > 0 )
      {
        do
        {
          for ( i = 0; i < a2[2]; ++v9 )
          {
            v11 = *a3++;
            ++i;
            *v9 = v11;
          }
          result = ++v8 < a2[3];
        }
        while ( v8 < a2[3] );
      }
    }
    else
    {
      v12 = 768 * (unsigned __int16)(a2[1] - 480);
      v13 = 2 * *a2;
      v14 = (_WORD *)((char *)dword_80066E20 + v13 + v12);
      result = a2[3];
      v15 = (_WORD *)((char *)dword_8006D490 + v13 + v12);
      if ( result > 0 )
      {
        do
        {
          for ( j = 0; j < a2[2]; ++v14 )
          {
            v17 = *a3++;
            ++j;
            *v15++ = v17;
            *v14 = v17;
          }
          result = ++v8 < a2[3];
        }
        while ( v8 < a2[3] );
      }
    }
  }
  else
  {
    v3 = 0;
    result = a2[3];
    v5 = (_WORD *)&dword_80066E20[192 * (unsigned __int16)(a2[1] - 480)] + *a2;
    if ( result > 0 )
    {
      do
      {
        for ( k = 0; k < a2[2]; ++v5 )
        {
          v7 = *a3++;
          ++k;
          *v5 = v7;
        }
        result = ++v3 < a2[3];
      }
      while ( v3 < a2[3] );
    }
  }
  return result;
}

