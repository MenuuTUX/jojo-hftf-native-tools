// sub_8003F940
int sub_8003F940()
{
  int v0; // $s0
  int result; // $v0
  int v2; // $v1
  int v3; // $a1
  bool v4; // dc
  int v5; // $v0
  int v6; // $v0
  _DWORD v7[2]; // [sp+10h] [-40h] BYREF
  __int16 v8; // [sp+18h] [-38h]
  __int16 v9; // [sp+1Ah] [-36h]
  __int16 v10; // [sp+24h] [-2Ch]
  int v11; // [sp+2Ch] [-24h]
  __int16 v12; // [sp+4Ah] [-6h]
  __int16 v13; // [sp+4Ch] [-4h]

  v0 = 0;
  v7[1] = 393363;
  v10 = 4096;
  v11 = 4096;
  v12 = -32513;
  result = 0x4000;
  v8 = 0;
  v9 = 0;
  v13 = 0x4000;
  if ( byte_80098534 > 0 )
  {
    result = 0;
    do
    {
      v2 = result >> 16;
      v3 = 1 << SBYTE2(result);
      v4 = (dword_800627E0 & (1 << SBYTE2(result))) != 0;
      v5 = v0 + 1;
      if ( !v4 )
      {
        v6 = 28 * v2;
        word_80097D12[v6] = 24;
        word_80097D16[v6] = 0;
        word_80097D20[v6] = 255;
        word_80097D22[v6] = 0;
        word_80097D24[v6] = 0;
        word_80097D26[v6] = 255;
        word_80097D46[v6] = 0;
        v7[0] = v3;
        SpuSetVoiceAttr((int)v7);
        word_80098558 = v0;
        SsVmKeyOffNow();
        v5 = v0 + 1;
      }
      v0 = v5;
      v4 = (__int16)v5 < byte_80098534;
      result = v5 << 16;
    }
    while ( v4 );
  }
  return result;
}

