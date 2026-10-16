// sub_8001DFDC
BOOL __fastcall sub_8001DFDC(unsigned __int8 a1, unsigned __int8 a2)
{
  unsigned int v4; // $s5
  int v5; // $s1
  unsigned int v6; // $s3
  __int16 *v7; // $s0
  unsigned __int16 TPage; // $v0
  unsigned __int16 v9; // $v0
  __int16 *v10; // $v0
  __int16 v11; // $v1
  BOOL result; // $v0
  SPRT p; // [sp+18h] [-18h] BYREF

  if ( byte_80066C6E == 0 )
  {
    byte_80066C6E = 1;
    sub_800103D0(0, 0, 0, 0);
    DrawSync(0);
    byte_801FC09C = 0;
    byte_801FBC2C = 0;
    sub_80010914(1);
  }
  sub_8001ED60(*((_WORD *)dword_80059C60 + a1), 0, 0, 0);
  sub_80025E24((int)word_80119800);
  v4 = 0;
  if ( a1 >= 8u && a1 != 21 && a1 < 0x17u )
  {
    sub_8001ED60(a01[a2], 0, 0, 0);
    sub_80025E24((int)word_80119800);
    v4 = 0;
  }
  do
  {
    VSync(0);
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = (__int16 *)&dword_80059D50[3 * v5];
      TPage = GetTPage(1, 0, v7[4], v7[5]);
      SetDrawTPage((DR_TPAGE *)&p, 0, 1, TPage);
      DrawPrim(&p);
      SetSprt(&p);
      p.clut = GetClut(0, 480);
      *(_WORD *)&p.r0 = -32640;
      p.b0 = 0x80;
      p.u0 = 0;
      p.v0 = 0;
      p.x0 = *v7;
      ++v6;
      p.y0 = v7[1];
      v5 = (v5 & 3) + 1;
      p.w = v7[2];
      p.h = v7[3];
      DrawPrim(&p);
    }
    while ( v6 < 4 );
    if ( a1 >= 8u && a1 != 21 && a1 < 0x17u )
    {
      v9 = GetTPage(1, 0, 576, 0);
      SetDrawTPage((DR_TPAGE *)&p, 0, 1, v9);
      DrawPrim(&p);
      SetSprt(&p);
      p.clut = GetClut(0, 481);
      v10 = (__int16 *)&dword_80059D80[a1 - 8];
      *(_WORD *)&p.r0 = -32640;
      p.b0 = 0x80;
      p.u0 = 0;
      p.v0 = 0;
      p.x0 = *v10;
      v11 = v10[1];
      p.w = 152;
      p.h = 96;
      p.y0 = v11;
      DrawPrim(&p);
    }
    result = ++v4 < 2;
  }
  while ( v4 < 2 );
  return result;
}

