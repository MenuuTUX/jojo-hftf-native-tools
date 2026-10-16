// SsSeqCalledTbyT
int SsSeqCalledTbyT()
{
  int result; // $v0
  int v1; // $s7
  int *v2; // $fp
  int v3; // $s6
  int v4; // $s3
  int v5; // $s0

  result = dword_8009746C;
  if ( dword_8009746C != 1 )
  {
    dword_8009746C = 1;
    v1 = 0;
    SsVmFlush();
    result = word_80097CF8;
    if ( word_80097CF8 > 0 )
    {
      v2 = dword_80097478;
      do
      {
        if ( (dword_80097470 & (1 << v1)) != 0 )
        {
          v3 = 0;
          if ( word_80097CFA > 0 )
          {
            v4 = 0;
            v5 = 0;
            do
            {
              if ( (*(_DWORD *)(v5 + *v2 + 152) & 1) != 0 )
              {
                SsSndPlay(v1, SHIWORD(v4));
                if ( (*(_DWORD *)(v5 + *v2 + 152) & 0x10) != 0 )
                  SsSndCrescendo((__int16)v1, SHIWORD(v4));
                if ( (*(_DWORD *)(v5 + *v2 + 152) & 0x20) != 0 )
                  SsSndCrescendo((__int16)v1, SHIWORD(v4));
                if ( (*(_DWORD *)(v5 + *v2 + 152) & 0x40) != 0 )
                  SsSndTempo(v1, SHIWORD(v4));
                if ( (*(_DWORD *)(v5 + *v2 + 152) & 0x80) != 0 )
                  SsSndTempo(v1, SHIWORD(v4));
              }
              if ( (*(_DWORD *)(v5 + *v2 + 152) & 2) != 0 )
                SsSndPause(v1, SHIWORD(v4));
              if ( (*(_DWORD *)(v5 + *v2 + 152) & 8) != 0 )
                SsSndReplay(v1, SHIWORD(v4));
              if ( (*(_DWORD *)(v5 + *v2 + 152) & 4) != 0 )
              {
                SsSndStop(v1, SHIWORD(v4));
                *(_DWORD *)(v5 + *v2 + 152) = 0;
              }
              v4 += 0x10000;
              ++v3;
              v5 += 176;
            }
            while ( v3 < word_80097CFA );
          }
        }
        result = ++v1 < word_80097CF8;
        ++v2;
      }
      while ( v1 < word_80097CF8 );
    }
    dword_8009746C = 0;
  }
  return result;
}

