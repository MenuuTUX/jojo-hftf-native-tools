// sub_8004F450
int __fastcall sub_8004F450(int a1)
{
  int v1; // $t0
  int v2; // $t2
  unsigned __int8 *v3; // $a1
  int v4; // $a3
  int i; // $v1
  int v6; // $v0
  int v7; // $v0
  int v8; // $t1
  unsigned __int8 *v9; // $a1
  int v10; // $v1
  int v11; // $a2
  int v12; // $v0

  v1 = 0;
  if ( *(_BYTE *)(a1 + 233) != 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(unsigned __int8 **)(a1 + 32);
      v4 = 0;
      for ( i = 5; i >= 0; --i )
      {
        v6 = *v3++;
        if ( v6 == v1 )
          ++v4;
      }
      v7 = v2 + *(_DWORD *)(a1 + 4);
      v8 = *(unsigned __int8 *)(v7 + 2);
      v9 = *(unsigned __int8 **)(a1 + 32);
      v10 = 0;
      if ( *(_BYTE *)(v7 + 2) == 0 )
        v8 = 1;
      v11 = a1;
      do
      {
        v12 = *v9++;
        if ( v12 == v1 )
        {
          if ( v4 >= v8 )
          {
            *(_BYTE *)(v11 + 93) = v1;
          }
          else
          {
            *(_BYTE *)(v11 + 93) = -1;
            --v4;
          }
        }
        ++v10;
        ++v11;
      }
      while ( v10 < 6 );
      ++v1;
      v2 += 5;
    }
    while ( v1 < *(unsigned __int8 *)(a1 + 233) );
  }
  *(_BYTE *)(a1 + 70) = -2;
  return 0;
}

