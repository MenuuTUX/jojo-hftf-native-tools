// sub_800AD7D8
int __fastcall sub_800AD7D8(int a1, int a2)
{
  int v3; // $s4
  int v4; // $s5
  int result; // $v0
  char *v7; // $s1
  int v8; // $s0
  unsigned int v9; // $v0
  int v10; // $s0
  unsigned int v11; // $v0
  __int16 v12; // $v0
  unsigned int v13; // [sp+10h] [-8h] BYREF
  unsigned int v14; // [sp+14h] [-4h] BYREF

  v3 = *(_DWORD *)(a2 + 372);
  v4 = *(_DWORD *)(a2 + 376);
  if ( byte_80066C6C != 3 || (result = *(char *)(a2 + 310), byte_8006D2EB != result) )
  {
    result = (unsigned __int8)byte_80066CAD[1];
    if ( byte_80066CAD[1] == 0 )
    {
      v7 = (char *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312));
      result = (unsigned __int8)v7[29];
      if ( v7[29] == 0 )
      {
        v8 = *v7;
        v9 = sub_8003D650(v8);
        v13 = v9;
        if ( v8 < 0 )
          v13 = v9;
        v10 = v7[1];
        v11 = sub_8003D650(v10);
        v14 = v11;
        if ( v10 < 0 )
          v14 = v11;
        sub_800AD994(a1, a2, (int *)&v13);
        sub_800ADA94(a1, a2, (int *)&v14);
        *(_WORD *)(v3 + 362) -= sub_8003D3C0(v13);
        if ( HIBYTE(dword_800CDD50[228 * *(char *)(a1 + 310) + 128]) == 0 )
          *(_WORD *)(v4 + 362) -= sub_8003D3C0(v14);
        if ( *(__int16 *)(a2 + 362) < 0 )
          *(_WORD *)(a2 + 362) = 0;
        v12 = sub_8003D3C0(v13);
        return sub_800BC51C(a2, v12);
      }
    }
  }
  return result;
}

