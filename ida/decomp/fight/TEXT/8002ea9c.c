// sub_8002EA9C
int __fastcall sub_8002EA9C(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v3; // $s0
  int v4; // $v0

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  if ( v1 << 16 != 0 )
  {
    result = *(unsigned __int16 *)(a1 + 238) - 28;
    *(_WORD *)(a1 + 238) = result;
    *(_WORD *)(a1 + 240) = result;
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    if ( (byte_80066C74 & 0x7F) != 0 )
      --byte_80066C74;
    v3 = 0;
    do
    {
      v4 = sub_80025548(6u, 1, 2);
      if ( v4 != 0 )
      {
        *(_BYTE *)(v4 + 19) = 0;
        *(_WORD *)(v4 + 106) = 192;
        *(_WORD *)(v4 + 110) = 120;
        *(_BYTE *)(v4 + 50) = 12;
        *(_WORD *)(v4 + 240) = 63;
        *(_WORD *)(v4 + 238) = 63;
        *(_DWORD *)(v4 + 200) = 0;
        *(_DWORD *)(v4 + 196) = 0;
      }
      result = (unsigned __int16)++v3 < 0x14u;
    }
    while ( (unsigned __int16)v3 < 0x14u );
  }
  return result;
}

