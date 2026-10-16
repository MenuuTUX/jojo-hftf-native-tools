// SsUtGetVVol
int __fastcall SsUtGetVVol(__int16 a1, _WORD *a2, _WORD *a3)
{
  __int16 v6; // [sp+10h] [-8h] BYREF
  unsigned __int16 v7[3]; // [sp+12h] [-6h] BYREF

  if ( (unsigned __int16)a1 >= 0x18u )
    return -1;
  SpuGetVoiceVolume(a1, (unsigned __int16 *)&v6, v7);
  *a2 = v6 / 129;
  *a3 = (__int16)v7[0] / 129;
  return 0;
}

