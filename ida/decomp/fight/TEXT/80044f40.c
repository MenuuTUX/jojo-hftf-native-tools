// SpuGetVoiceVolume
int __fastcall SpuGetVoiceVolume(int a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // $a0
  unsigned __int16 v4; // $v1
  unsigned __int16 v5; // $a0
  int result; // $v0

  v3 = (unsigned __int16 *)(16 * a1 + dword_800629E0);
  v4 = *v3;
  v5 = v3[1];
  if ( v4 < 0x4000u )
    *a2 = v4;
  else
    *a2 = v4 + 0x8000;
  result = 0x8000;
  if ( v5 < 0x4000u )
  {
    *a3 = v5;
  }
  else
  {
    *a3 = v5 + 0x8000;
    return v5 - 0x8000;
  }
  return result;
}

