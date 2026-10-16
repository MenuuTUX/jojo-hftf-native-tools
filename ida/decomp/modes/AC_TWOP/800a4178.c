// sub_800A4178
int __fastcall sub_800A4178(int a1)
{
  int v1; // $v1
  int v2; // $s0
  int *v3; // $s1
  int v4; // $a0
  int v5; // $v1
  int result; // $v0
  int v7; // $s0
  int v8; // $a0
  int v9; // $v0
  int v10; // $v1

  v1 = (unsigned __int8)byte_80066CAF;
  v2 = 228 * (unsigned __int8)byte_80066CAF;
  ++*(_WORD *)(a1 + 8);
  v3 = &dword_800CDD50[228 * (v1 ^ 1)];
  sub_8002B08C(0);
  if ( *(unsigned __int8 *)(dword_800CDD50[v2 + 76] + 35) < (unsigned int)*((unsigned __int8 *)&dword_800A5728
                                                                          + (unsigned __int8)byte_80066CA5[1]) )
  {
    v4 = sub_80025548(8u, 26, 2);
    if ( v4 != 0 )
      *(_BYTE *)(v4 + 4) = *((_BYTE *)v3 + 310);
  }
  byte_80066CB2 = 0;
  v5 = (unsigned __int8)byte_80066CAF ^ 1;
  result = LOBYTE(dword_800CDD50[228 * v5 + 86]);
  if ( LOBYTE(dword_800CDD50[228 * v5 + 86]) != 0 )
  {
    sub_8002438C(124);
    v7 = 0;
    do
    {
      v8 = sub_80025548(8u, 26, 7);
      v9 = v7 + 1;
      if ( v8 != 0 )
      {
        v10 = (unsigned __int8)byte_80066CAF;
        *(_BYTE *)(v8 + 4) = v7;
        *(_DWORD *)(v8 + 128) = &dword_800CDD50[228 * (v10 ^ 1)];
        v9 = v7 + 1;
      }
      v7 = v9;
    }
    while ( (__int16)v9 < 4 );
    return sub_800265F4(0xFFFFFF, 45);
  }
  return result;
}

