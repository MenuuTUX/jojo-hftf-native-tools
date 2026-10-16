// _SpuInit
_WORD *__fastcall SpuInit(int a1)
{
  int v2; // $v1
  __int16 *v3; // $v0
  _WORD *result; // $v0

  ResetCallback();
  spu_init(a1);
  if ( a1 == 0 )
  {
    v2 = 23;
    v3 = &word_800629CA;
    do
    {
      *v3 = -16384;
      --v2;
      --v3;
    }
    while ( v2 >= 0 );
  }
  SpuStart();
  dword_80062974 = 0;
  dword_80062978 = 0;
  dword_80062984 = 0;
  word_80062988 = 0;
  word_8006298A = 0;
  dword_8006298C = 0;
  dword_80062990 = 0;
  dword_8006297C = dword_80062F70[0];
  result = spu_FsetRXX(209, dword_80062F70[0], 0);
  dword_80062A40 = 0;
  dword_80062A44 = 0;
  dword_80062A48 = 0;
  dword_80062970 = 0;
  dword_800629FC = 0;
  dword_8006296C = 0;
  dword_80062998 = 0;
  dword_80062994 = 0;
  dword_800629CC = 0;
  return result;
}

