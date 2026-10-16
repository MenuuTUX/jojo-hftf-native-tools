// sub_800DF95C
void __noreturn sub_800DF95C()
{
  char *v0; // $s2
  unsigned int v1; // $v1
  unsigned __int8 v2; // $a0
  _WORD v3[3]; // [sp+10h] [-8h] BYREF
  char v4; // [sp+16h] [-2h]

  word_80066C4E = 0;
  word_80066C4C = 0;
  word_80066C4A = 0;
  word_80066C48 = 0;
  byte_80066C69 = 1;
  sub_8001EE6C();
  sub_80024E14();
  v0 = (char *)sub_800E1B08 + sub_80010914(1) + 2146566144;
  ++byte_80066C61;
  (*(void (__fastcall **)(__int16 *, char *))&v0[4 * (unsigned __int16)word_80066C48])(&word_80066C48, byte_8006D2D0);
  if ( v1 == -2146566144 )
  {
    sub_80029300(v2);
    sub_8001F0A8();
  }
  else if ( v1 >= 2 )
  {
    sub_80029300(0xDu);
    sub_80029300(7u);
    sub_8002B5EC(-2147062568, (unsigned int *)&loc_800E4650 + 1600 * dword_80066E14);
    sub_800E0034(0);
    v3[0] = 104;
    v3[1] = 88;
    v3[2] = 15;
    v4 = 0;
    sub_80012538((int)v3, (__int16 *)&jpt_800E052C[8]);
  }
}

