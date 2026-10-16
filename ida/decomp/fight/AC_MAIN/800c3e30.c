// sub_800C3E30
int __fastcall sub_800C3E30(int a1)
{
  int v1; // $t3
  int v2; // $t0
  __int16 *v3; // $v1
  unsigned __int8 v4; // $a3
  int v5; // $t2
  __int16 *v6; // $v1
  __int16 *v7; // $t1
  char v8; // $a2
  int i; // $v1
  unsigned int v10; // $v1
  __int16 *v11; // $a1

  v1 = -1;
  v2 = 0;
  v3 = *(__int16 **)(4 * *(unsigned __int16 *)(a1 + 566) + **(_DWORD **)(a1 + 304));
  v4 = *(_BYTE *)(a1 + 580);
  v5 = *v3;
  v6 = v3 + 2;
  if ( v5 > 0 )
  {
    v7 = v6;
    do
    {
      v8 = 1;
      for ( i = 0; i < v2; v8 *= 2 )
        ++i;
      if ( (v4 & (unsigned __int8)v8) == 0 )
      {
        v10 = *(unsigned __int16 *)(a1 + 574);
        v11 = &v7[v10];
        if ( *v11 != -1 && (v10 < 2 || *(v11 - 1) == *(_WORD *)(a1 + 572)) )
          v1 = 0;
        else
          v4 |= v8;
      }
      ++v2;
      v7 += 8;
    }
    while ( v2 < v5 );
  }
  return v1 + 1;
}

