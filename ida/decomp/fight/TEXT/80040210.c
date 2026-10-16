// _SsVmFlush
int SsVmFlush()
{
  int v0; // $s0
  __int16 *v1; // $s2
  int v2; // $s1
  int v3; // $s0
  int v4; // $s2
  int *v5; // $v1
  int v6; // $s0
  char *v7; // $s1
  int v8; // $a1
  int v9; // $v0
  int v10; // $s1
  int v11; // $s0
  char *v12; // $s1
  __int16 *v13; // $s7
  __int16 *v14; // $s6
  __int16 *v15; // $s5
  __int16 *v16; // $s4
  __int16 *v17; // $s3
  __int16 *v18; // $s2
  int v19; // $s0
  int ReverbVoice; // $v0
  int v21; // $s2
  int NoiseVoice; // $v0
  int v23; // $s2
  int result; // $v0
  int v25; // [sp+10h] [-40h] BYREF
  int v26; // [sp+14h] [-3Ch]
  __int16 v27; // [sp+18h] [-38h]
  __int16 v28; // [sp+1Ah] [-36h]
  __int16 v29; // [sp+24h] [-2Ch]
  int v30; // [sp+2Ch] [-24h]
  __int16 v31; // [sp+4Ah] [-6h]
  __int16 v32; // [sp+4Ch] [-4h]

  dword_800983F4 = ((_BYTE)dword_800983F4 + 1) & 0xF;
  dword_800983F8[dword_800983F4] = 0;
  v0 = 0;
  if ( byte_80098534 > 0 )
  {
    v1 = word_80097D16;
    v2 = 0;
    do
    {
      SpuGetVoiceEnvelope(v0, v1);
      if ( word_80097D16[v2] == 0 )
        dword_800983F8[dword_800983F4] |= 1 << v0;
      v1 += 28;
      ++v0;
      v2 += 28;
    }
    while ( v0 < byte_80098534 );
  }
  v3 = 0;
  if ( byte_80098570 == 0 )
  {
    v4 = -1;
    v5 = dword_800983F8;
    do
    {
      ++v3;
      v4 &= *v5++;
    }
    while ( v3 < 15 );
    v6 = 0;
    if ( byte_80098534 > 0 )
    {
      v7 = byte_80097D2D;
      do
      {
        v8 = 1 << v6;
        if ( (v4 & (1 << v6)) != 0 )
        {
          if ( *v7 == 2 )
          {
            LOBYTE(v9) = 0;
            if ( v6 >= 16 )
            {
              LOWORD(v8) = 0;
              v9 = 1 << (v6 - 16);
            }
            SpuSetNoiseVoice(0, ((unsigned __int8)v9 << 16) | (__int16)v8);
          }
          *v7 = 0;
        }
        ++v6;
        v7 += 56;
      }
      while ( v6 < byte_80098534 );
    }
    v3 = 0;
  }
  v10 = 0;
  word_80097D00 &= ~word_80098438;
  word_80097D02 &= ~word_8009843A;
  do
  {
    if ( word_80097D2E[v10] != 0 )
      dword_800983F0(v3);
    if ( word_80097D3A[v10] != 0 )
      dword_80098268(v3);
    ++v3;
    v10 += 28;
  }
  while ( v3 < 24 );
  v11 = 0;
  v12 = byte_80098250;
  v13 = &word_8009827A;
  v14 = word_80098278;
  v15 = &word_80098276;
  v16 = word_80098274;
  v17 = word_80098272;
  v18 = word_80098270;
  do
  {
    v26 = 0;
    v25 = 1 << v11;
    if ( (*v12 & 1) != 0 )
    {
      v26 = 3;
      v27 = *v18;
      v28 = *v17;
    }
    if ( (*v12 & 4) != 0 )
    {
      v26 |= 0x10u;
      v29 = *v16;
    }
    if ( (*v12 & 8) != 0 )
    {
      v26 |= 0x80u;
      v30 = 8 * (unsigned __int16)*v15;
    }
    if ( (*v12 & 0x10) != 0 )
    {
      v26 |= 0x60000u;
      v31 = *v14;
      v32 = *v13;
    }
    if ( v26 != 0 )
      SpuSetVoiceAttr((int)&v25);
    *v12++ = 0;
    v13 += 8;
    v14 += 8;
    v15 += 8;
    v16 += 8;
    v17 += 8;
    ++v11;
    v18 += 8;
  }
  while ( v11 < 24 );
  SpuSetKey(0, ((unsigned __int8)word_8009843A << 16) | (unsigned __int16)word_80098438);
  SpuSetKey(1, ((unsigned __int8)word_80097D02 << 16) | (unsigned __int16)word_80097D00);
  v19 = 0xFFFFFF >> (24 - byte_80098534);
  v21 = (((unsigned __int16)word_80097D06 << 16) | (unsigned __int16)word_80097D04) & v19;
  ReverbVoice = SpuGetReverbVoice();
  SpuSetReverbVoice(8, v21 | ReverbVoice & ~v19);
  v23 = (((unsigned __int16)word_80097D0A << 16) | (unsigned __int16)word_80097D08) & v19;
  NoiseVoice = SpuGetNoiseVoice();
  result = SpuSetNoiseVoice(8, v23 | NoiseVoice & ~v19);
  word_80098438 = 0;
  word_8009843A = 0;
  word_80097D00 = 0;
  word_80097D02 = 0;
  word_80097D08 = 0;
  word_80097D0A = 0;
  return result;
}

