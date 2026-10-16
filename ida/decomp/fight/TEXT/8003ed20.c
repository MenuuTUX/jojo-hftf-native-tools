// _SsGetSeqData
int __fastcall SsGetSeqData(int a1, int a2)
{
  int *v2; // $a2
  int v3; // $v0
  int v4; // $s3
  char v5; // $s2
  int v6; // $a3
  int v7; // $v0
  int result; // $v0
  int v9; // $a2
  int v10; // $s1
  int v11; // $s0
  char *v12; // $v0
  char *v13; // $v0
  char *v14; // $v0
  char *v15; // $v0
  int v16; // $a1
  char *v17; // $v0
  char v18; // $a2
  int v19; // $a0
  int v20; // $v1
  int v21; // $s1
  int v22; // $s0

  v2 = &dword_80097478[(__int16)a1];
  v3 = 176 * (__int16)a2;
  v4 = *v2 + v3;
  v5 = **(_BYTE **)v4;
  v6 = *(_DWORD *)v4 + 1;
  *(_DWORD *)v4 = v6;
  if ( (*(_DWORD *)(v3 + *v2 + 152) & 0x401) == 0x401 )
  {
    v7 = v5 & 0x80;
    if ( v6 == *(_DWORD *)(v4 + 16) + 1 )
    {
      SsSeqGetEof(a1, a2);
      return -1;
    }
  }
  else
  {
    v7 = v5 & 0x80;
  }
  if ( v7 != 0 )
  {
    *(_BYTE *)(v4 + 23) = v5 & 0xF;
    v9 = v5 & 0xF0;
    if ( v9 == 192 )
    {
      v14 = *(char **)v4;
      *(_BYTE *)(v4 + 22) = -64;
      *(_DWORD *)v4 = v14 + 1;
      ((void (__fastcall *)(_DWORD, _DWORD))dword_800973DC)((__int16)a1, (__int16)a2);
      return 0;
    }
    if ( (v5 & 0xF0u) < 0xC1 )
    {
      if ( v9 != 144 )
      {
        result = 0;
        if ( v9 != 176 )
          return result;
        v13 = *(char **)v4;
        *(_BYTE *)(v4 + 22) = -80;
        *(_DWORD *)v4 = v13 + 1;
        ((void (__fastcall *)(_DWORD, _DWORD))dword_800973E8)((__int16)a1, (__int16)a2);
        return 0;
      }
      v10 = (__int16)a1;
      v11 = (__int16)a2;
      v12 = *(char **)v4;
      *(_BYTE *)(v4 + 22) = -112;
      *(_DWORD *)v4 = ++v12;
      *(_DWORD *)v4 = v12 + 1;
      *(_DWORD *)(v4 + 144) = SsReadDeltaValue(a1, a2);
      ((void (__fastcall *)(int, int))dword_800973D8)(v10, v11);
      return 0;
    }
    if ( v9 != 224 )
    {
      result = 0;
      if ( v9 != 240 )
        return result;
      v17 = *(char **)v4;
      *(_BYTE *)(v4 + 22) = -1;
      v18 = *v17;
      *(_DWORD *)v4 = v17 + 1;
      if ( v18 != 47 )
      {
        v19 = a1 << 16;
LABEL_37:
        ((void (__fastcall *)(int, _DWORD))dword_800973E4)(v19 >> 16, (__int16)a2);
        return 0;
      }
      goto LABEL_35;
    }
    a1 = (__int16)a1;
    v15 = *(char **)v4;
    v16 = a2 << 16;
    *(_BYTE *)(v4 + 22) = -32;
    *(_DWORD *)v4 = v15 + 1;
LABEL_33:
    dword_800973E0(a1, v16 >> 16);
    return 0;
  }
  v20 = *(unsigned __int8 *)(v4 + 22);
  if ( v20 == 192 )
  {
    ((void (__fastcall *)(_DWORD, _DWORD))dword_800973DC)((__int16)a1, (__int16)a2);
    return 0;
  }
  if ( *(unsigned __int8 *)(v4 + 22) >= 0xC1u )
  {
    if ( v20 == 224 )
    {
      a1 = (__int16)a1;
      v16 = a2 << 16;
      goto LABEL_33;
    }
    result = 0;
    if ( v20 == 255 )
    {
      if ( v5 != 47 )
      {
        v19 = a1 << 16;
        goto LABEL_37;
      }
LABEL_35:
      SsSeqGetEof(a1, a2);
      return 1;
    }
  }
  else
  {
    if ( v20 == 144 )
    {
      v21 = (__int16)a1;
      v22 = (__int16)a2;
      ++*(_DWORD *)v4;
      *(_DWORD *)(v4 + 144) = SsReadDeltaValue(a1, a2);
      ((void (__fastcall *)(int, int))dword_800973D8)(v21, v22);
      return 0;
    }
    result = 0;
    if ( v20 == 176 )
    {
      ((void (__fastcall *)(_DWORD, _DWORD))dword_800973E8)((__int16)a1, (__int16)a2);
      return 0;
    }
  }
  return result;
}

