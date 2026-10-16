// _SsReadDeltaValue
int __fastcall SsReadDeltaValue(__int16 a1, __int16 a2)
{
  _DWORD *v2; // $a1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  char v6; // $v1

  v2 = (_DWORD *)(dword_80097478[a1] + 176 * a2);
  v3 = *(unsigned __int8 *)(*v2)++;
  result = 0;
  if ( v3 != 0 )
  {
    v5 = 4 * v3;
    if ( (v3 & 0x80) != 0 )
    {
      v3 &= 0x7Fu;
      do
      {
        v6 = *(_BYTE *)(*v2)++;
        v3 = (v3 << 7) + (v6 & 0x7F);
      }
      while ( v6 < 0 );
      v5 = 4 * v3;
    }
    result = 2 * (v5 + v3);
    v2[34] += result;
  }
  return result;
}

