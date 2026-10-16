// _SsSeqGetEof
int __fastcall SsSeqGetEof(__int16 a1, __int16 a2)
{
  int *v2; // $a3
  int v3; // $a2
  int v6; // $s0
  int v7; // $v1
  char v8; // $v0
  int result; // $v0
  int v10; // $v0
  __int16 v11; // $a0
  __int16 v12; // $a1

  v2 = &dword_80097478[a1];
  v3 = 176 * a2;
  v6 = *v2 + v3;
  v7 = *(char *)(v6 + 32);
  v8 = *(_BYTE *)(v6 + 33) + 1;
  *(_BYTE *)(v6 + 33) = v8;
  if ( v7 != 0 )
  {
    if ( v8 >= v7 )
    {
      *(_DWORD *)(v3 + *v2 + 152) &= ~1u;
      *(_DWORD *)(v3 + *v2 + 152) &= ~8u;
      *(_DWORD *)(v3 + *v2 + 152) &= ~2u;
      *(_DWORD *)(v3 + *v2 + 152) |= 0x200u;
      *(_DWORD *)(v3 + *v2 + 152) |= 4u;
      *(_BYTE *)(v6 + 20) = 0;
      if ( (*(_DWORD *)(v3 + *v2 + 152) & 0x400) != 0 )
        v10 = *(_DWORD *)(v6 + 12);
      else
        v10 = *(_DWORD *)(v6 + 4);
      *(_DWORD *)(v6 + 8) = v10;
      if ( *(char *)(v6 + 34) != -1 )
      {
        v11 = *(char *)(v6 + 34);
        v12 = *(char *)(v6 + 35);
        *(_BYTE *)(v6 + 20) = 0;
        SsSndNextSep(v11, v12);
        sub_80041D70(a1 | (a2 << 8));
      }
      sub_80041D70(a1 | (a2 << 8));
      result = *(__int16 *)(v6 + 84);
      *(_DWORD *)(v6 + 144) = result;
    }
    else
    {
      *(_DWORD *)(v6 + 136) = 0;
      *(_BYTE *)(v6 + 28) = 0;
      *(_DWORD *)(v6 + 144) = 0;
      if ( (*(_DWORD *)(v3 + *v2 + 152) & 0x400) != 0 )
        result = *(_DWORD *)(v6 + 12);
      else
        result = *(_DWORD *)(v6 + 4);
      *(_DWORD *)v6 = result;
      *(_DWORD *)(v6 + 8) = result;
    }
  }
  else
  {
    *(_DWORD *)(v6 + 136) = 0;
    *(_BYTE *)(v6 + 28) = 0;
    *(_DWORD *)(v6 + 144) = 0;
    if ( (*(_DWORD *)(v3 + *v2 + 152) & 0x400) != 0 )
      result = *(_DWORD *)(v6 + 12);
    else
      result = *(_DWORD *)(v6 + 4);
    *(_DWORD *)v6 = result;
  }
  return result;
}

