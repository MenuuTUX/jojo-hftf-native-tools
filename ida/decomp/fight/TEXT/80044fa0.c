// SpuGetVoiceEnvelope
int __fastcall SpuGetVoiceEnvelope(int a1, _WORD *a2)
{
  int result; // $v0

  result = *(unsigned __int16 *)(16 * a1 + dword_800629E0 + 12);
  *a2 = result;
  return result;
}

