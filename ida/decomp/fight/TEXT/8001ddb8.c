// sub_8001DDB8
BOOL sub_8001DDB8()
{
  int v0; // $v0
  unsigned int v1; // $s5
  int v2; // $s1
  unsigned int v3; // $s2
  __int16 *v4; // $s0
  unsigned __int16 TPage; // $v0
  BOOL result; // $v0
  SPRT p; // [sp+18h] [-18h] BYREF

  byte_80066C6E = 1;
  sub_800103D0(0, 0, 0, 0);
  DrawSync(0);
  byte_801FC09C = 0;
  byte_801FBC2C = 0;
  sub_80010914(1);
  v0 = sub_80025BF8();
  v1 = 0;
  sub_8001ED60(*((_WORD *)dword_80059CAC + (v0 + (unsigned __int8)byte_80066C60) % 82), 0, 0, 0);
  sub_80025E24((int)word_80119800);
  do
  {
    VSync(0);
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = (__int16 *)&dword_80059D50[3 * v2];
      TPage = GetTPage(1, 0, v4[4], v4[5]);
      SetDrawTPage((DR_TPAGE *)&p, 0, 1, TPage);
      DrawPrim(&p);
      SetSprt(&p);
      p.clut = GetClut(0, 480);
      *(_WORD *)&p.r0 = -32640;
      p.b0 = 0x80;
      p.u0 = 0;
      p.v0 = 0;
      p.x0 = *v4;
      ++v3;
      p.y0 = v4[1];
      v2 = (v2 & 3) + 1;
      p.w = v4[2];
      p.h = v4[3];
      DrawPrim(&p);
    }
    while ( v3 < 4 );
    result = ++v1 < 2;
  }
  while ( v1 < 2 );
  return result;
}

