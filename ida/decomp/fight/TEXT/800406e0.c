// _SsVmInit
int __fastcall SsVmInit(char a1)
{
  int v2; // $s0
  int v3; // $v0
  int v4; // $s0
  int v5; // $v0
  int v6; // $s0
  int v7; // $v0
  unsigned __int16 v8; // $s0
  int v9; // $v0
  _DWORD v11[2]; // [sp+10h] [-40h] BYREF
  __int16 v12; // [sp+18h] [-38h]
  __int16 v13; // [sp+1Ah] [-36h]
  __int16 v14; // [sp+24h] [-2Ch]
  int v15; // [sp+2Ch] [-24h]
  __int16 v16; // [sp+4Ah] [-6h]
  __int16 i; // [sp+4Ch] [-4h]

  spu_setInTransfer(0);
  word_800984D8 = 0;
  SpuInitMalloc(32, dword_80098608);
  v2 = 0;
  v3 = 0;
  do
  {
    word_80098270[v3] = 0;
    v3 = (unsigned __int16)++v2;
  }
  while ( (unsigned __int16)v2 < 0xC0u );
  v4 = 0;
  v5 = 0;
  do
  {
    byte_80098250[v5] = 0;
    v5 = (unsigned __int16)++v4;
  }
  while ( (unsigned __int16)v4 < 0x18u );
  word_800985B8 = 0;
  v6 = 0;
  v7 = 0;
  do
  {
    byte_80098560[v7] = 0;
    v7 = (unsigned __int16)++v6;
  }
  while ( (unsigned __int16)v6 < 0x10u );
  if ( (unsigned int)a1 < 0x18 )
    byte_80098534 = a1;
  else
    byte_80098534 = 24;
  v8 = 0;
  v11[1] = 393363;
  v14 = 4096;
  v15 = 4096;
  v16 = -32513;
  v12 = 0;
  v13 = 0;
  for ( i = 0x4000; v8 < byte_80098534; ++v8 )
  {
    v9 = 28 * v8;
    word_80097D12[v9] = 24;
    word_80097D10[v9] = 255;
    byte_80097D2D[v9 * 2] = 0;
    word_80097D14[v9] = 0;
    word_80097D16[v9] = 0;
    word_80097D20[v9] = -1;
    word_80097D22[v9] = 0;
    word_80097D24[v9] = 0;
    word_80097D26[v9] = 255;
    word_80097D18[v9] = 0;
    word_80097D1C[v9] = 0;
    byte_80097D1A[v9 * 2] = 64;
    word_80097D46[v9] = 0;
    word_80097D2E[v9] = 0;
    word_80097D30[v9] = 0;
    word_80097D32[v9] = 0;
    word_80097D34[v9] = 0;
    word_80097D3A[v9] = 0;
    word_80097D3C[v9] = 0;
    word_80097D3E[v9] = 0;
    word_80097D40[v9] = 0;
    word_80097D42[v9] = 0;
    word_80097D36[v9] = 0;
    v11[0] = 1 << v8;
    SpuSetVoiceAttr((int)v11);
    word_80098558 = v8;
    SsVmKeyOffNow();
  }
  dword_80098440 = 0;
  word_80098448 = 0x3FFF;
  word_8009844A = 0x3FFF;
  dword_80098444 = 0;
  word_80097D00 = 0;
  word_80097D02 = 0;
  word_80098438 = 0;
  word_80097D04 = 0;
  word_80097D06 = 0;
  word_80097D08 = 0;
  word_80097D0A = 0;
  byte_80098570 = 0;
  word_80098520 = 0;
  dword_80098538 = 0;
  word_80098522 = 128;
  return SsVmFlush();
}

