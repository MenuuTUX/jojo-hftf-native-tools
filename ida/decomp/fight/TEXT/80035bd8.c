// ResetRCnt
int __fastcall ResetRCnt(unsigned __int16 a1)
{
  int result; // $v0

  result = 1;
  if ( a1 >= 3u )
    return 0;
  *(_WORD *)(16 * a1 + dword_8005C084) = 0;
  return result;
}

