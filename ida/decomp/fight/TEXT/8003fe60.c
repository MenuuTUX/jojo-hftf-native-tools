// SsUtGetDetVVol
int __fastcall SsUtGetDetVVol(__int16 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  if ( (unsigned __int16)a1 >= 0x18u )
    return -1;
  SpuGetVoiceVolume(a1, a2, a3);
  return 0;
}

