// sub_800AD2A4
int __fastcall sub_800AD2A4(_BYTE *a1, int a2, int *a3)
{
  int v6; // $s3
  int v7; // $fp
  int result; // $v0
  int *v9; // $v0
  char *v10; // $a0
  int v11; // $v1
  int v12; // $v1
  int *v13; // $a0

  v6 = *(_DWORD *)(a2 + 372);
  v7 = *(_DWORD *)(a2 + 380);
  result = sub_8003D1D0(*a3, 0);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(v6 + 343) != 0 )
    {
      v9 = *(unsigned __int8 *)(*(_DWORD *)(v6 + 304) + 39) < 0xAu ? dword_800CB0F8 : (int *)-2146631680;
      *a3 = (int)v9;
      if ( sub_8003D3C0(*a3) << 16 <= 0 )
        *a3 = 1065353216;
    }
    if ( byte_80066C6C != 0 && byte_80066C6C != 5 )
      *a3 = (int)&dword_800CB128[byte_8006CE54[1]];
    if ( byte_80066CA3 != 0 && (char)a1[310] != (unsigned __int8)byte_80066CA4 )
    {
      v10 = &aFffFff[4 * SLOBYTE(dword_8006D2EC[1])];
      *a3 = (int)v10;
      if ( sub_8003D3C0((int)v10) << 16 <= 0 )
        *a3 = 1065353216;
    }
    *a3 = (int)dword_800CB178;
    v11 = (*(__int16 *)(v6 + 362) - *(__int16 *)(v7 + 362)) >> 4;
    if ( v11 > 0 )
      sub_8003D650(2 * v11);
    if ( a1[26] == 2 )
    {
      v12 = 3;
      if ( HIBYTE(dword_800CDD50[228 * *(char *)(a2 + 310) + 126]) != 2 )
        v12 = 1;
    }
    else if ( HIBYTE(dword_800CDD50[228 * *(char *)(a2 + 310) + 126]) == 2 )
    {
      v12 = (unsigned __int8)a1[314] + 2;
    }
    else
    {
      v12 = (unsigned __int8)a1[314];
    }
    v13 = &dword_800CB0D8[2 * v12 + *(unsigned __int8 *)(a2 + 314)];
    *a3 = (int)v13;
    result = sub_8003D3C0((int)v13) << 16;
    if ( result <= 0 )
    {
      *a3 = 1065353216;
      return 1065353216;
    }
  }
  return result;
}

