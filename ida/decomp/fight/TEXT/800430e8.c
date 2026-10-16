// _spu_Fr
unsigned int __fastcall spu_Fr(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // $a1
  unsigned int v6; // $a2

  spu_t(2, (unsigned __int16)word_800629F8 << dword_80062A08, a3);
  spu_t(0, v5, v6);
  spu_t(3, a1, a2);
  return a2;
}

