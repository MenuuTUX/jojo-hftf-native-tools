// sub_8002241C
int __fastcall sub_8002241C(int a1)
{
  int result; // $v0
  _DWORD *v3; // $a2
  unsigned int v4; // $t0
  unsigned int v5; // $a3
  __int16 v6; // $lo
  int v7; // $t3
  int *v8; // $a2
  unsigned int *v9; // $a2
  int v10; // $v1
  char v11; // $v0
  unsigned int *v12; // $a0
  unsigned int *v13; // $a0
  int *v14; // $a0

  result = byte_80066C74 & 0x7F;
  if ( (byte_80066C74 & 0x7F) != 0 )
  {
    v3 = *(_DWORD **)(a1 + 92);
    if ( v3 != nullptr )
    {
      result = -2147024896;
      if ( v3 + 4 < &dword_80085BD8[4096 * dword_80066E14] )
      {
        v4 = (unsigned __int8)byte_80066C72 * (unsigned __int8)byte_8006D1AF;
        v5 = (unsigned __int8)byte_80066C70 * (unsigned __int8)byte_8006D1AF;
        v6 = (unsigned __int8)byte_80066C71 * (unsigned __int8)byte_8006D1AF;
        v7 = HIBYTE(*(_DWORD *)&byte_80066C70);
        *v3 = 50331648;
        v8 = v3 + 1;
        *v8++ = (unsigned __int8)(v4 >> 7) | (2 * v6) & 0xFF00 | ((unsigned __int8)(v5 >> 7) << 16) | 0x60000000;
        *v8++ = 0;
        *v8 = 15729024;
        v9 = (unsigned int *)(v8 + 1);
        v10 = *(_DWORD *)(a1 + 92);
        if ( (unsigned __int8)byte_80066C74 >> 7 != 0 )
          v11 = *(_BYTE *)(v10 + 7) | 2;
        else
          v11 = *(_BYTE *)(v10 + 7) & 0xFD;
        *(_BYTE *)(v10 + 7) = v11;
        v12 = &ot[v7];
        **(_DWORD **)(a1 + 92) = **(_DWORD **)(a1 + 92) & 0xFF000000 | *v12 & 0xFFFFFF;
        result = *(_DWORD *)(a1 + 92) & 0xFFFFFF;
        *v12 = *v12 & 0xFF000000 | result;
        *(_DWORD *)(a1 + 92) = v9;
        if ( v9 != nullptr )
        {
          result = -2147090432;
          if ( (unsigned __int8)byte_80066C74 >> 7 != 0 )
          {
            result = (int)dword_80085BD8;
            if ( v9 + 2 < (unsigned int *)&dword_80085BD8[4096 * dword_80066E14] )
            {
              *((_BYTE *)v9 + 3) = 1;
              v13 = ot;
              v9[1] = -520093184;
              v14 = (int *)&v13[v7];
              *v9 = *v9 & 0xFF000000 | *v14 & 0xFFFFFF;
              result = *v14 & 0xFF000000 | (unsigned int)v9 & 0xFFFFFF;
              *v14 = result;
              *(_DWORD *)(a1 + 92) = v9 + 2;
            }
          }
        }
      }
    }
  }
  return result;
}

