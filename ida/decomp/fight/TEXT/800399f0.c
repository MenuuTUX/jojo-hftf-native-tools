// sub_800399F0
int __fastcall sub_800399F0(int a1, int a2, int a3, __int16 a4, unsigned __int8 *a5)
{
  int v5; // $v1
  int v6; // $v0
  int result; // $v0

  v5 = -520093696;
  *(_BYTE *)(a1 + 3) = 2;
  if ( a3 != 0 )
    v5 = -520093184;
  v6 = a4 & 0x9FF;
  if ( a2 != 0 )
    v6 |= 0x400u;
  result = v5 | v6;
  *(_DWORD *)(a1 + 4) = result;
  if ( a5 != nullptr )
  {
    result = (int)(unsigned __int8)-a5[4] >> 3;
    *(_DWORD *)(a1 + 8) = (a5[2] >> 3 << 15)
                        | (*a5 >> 3 << 10)
                        | 0xE2000000
                        | (-4 * *((_WORD *)a5 + 3)) & 0x3E0
                        | result;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 0;
  }
  return result;
}

