// _SpuGetAnyVoice
int __fastcall SpuGetAnyVoice(int a1, int a2)
{
  return *(unsigned __int16 *)(2 * a1 + dword_800629E0) | ((unsigned __int8)*(_WORD *)(2 * a2 + dword_800629E0) << 16);
}

