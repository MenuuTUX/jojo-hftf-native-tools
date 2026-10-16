// main
int __fastcall __noreturn main(int argc, const char **argv, const char **envp)
{
  unsigned int *v3; // $s0
  unsigned int *v4; // $v0
  __int16 v5; // $v0

  _main();
  ResetCallback();
  StopCallback();
  sub_800250F8(3);
  sub_800106DC();
  sub_80010354();
  sub_800103D0(384, 240, 384, 224);
  sub_80010754();
  sub_800108B8(0, (int)sub_80010A90);
  sub_800113F0((int)dword_8006D1F0);
  while ( 1 )
  {
    word_800739B2 = 0;
    ResetRCnt(1u);
    if ( (unsigned __int16)word_80073CC2 < 0x4001u )
    {
      sub_800107A0();
      sub_80017D20();
      sub_80011730(ot + 2, (int)dword_8006D1F0);
      ++byte_80066C61;
    }
    DrawSync(0);
    sub_80010DD4();
    while ( word_800739B2 == 0 )
      VSync(0);
    if ( (unsigned __int16)word_80073CC2 < 0x4001u )
    {
      v3 = ot;
      v4 = &dword_801FB800 + 284 * (dword_80066E14 ^ 1);
      dword_80066E14 ^= 1u;
      ot = v4;
      PutDispEnv((DISPENV *)(v4 + 256));
      PutDrawEnv((DRAWENV *)(ot + 261));
      v3 += 255;
      sub_80010EDC((int)v3);
      DrawOTag(v3);
      ClearOTagR(ot, 256);
      sub_80010D6C();
    }
    v5 = word_80073CC2 - 1;
    if ( (word_80073CC2 & 0x1F) == 0 )
      v5 = word_80073CC2 | 0x10;
    word_80073CC2 = v5;
    if ( byte_80079244 == 1 || dword_80055E5C != 0 )
    {
      dword_80055E64 = 0;
      dword_80055E68 = 0;
    }
    else
    {
      if ( (word_8006CEBA & 0x900) == 0x900 )
        ++dword_80055E64;
      else
        dword_80055E64 = 0;
      if ( (word_8006CECA & 0x900) == 0x900 )
        ++dword_80055E68;
      else
        dword_80055E68 = 0;
      if ( dword_80055E64 >= 120 || dword_80055E68 >= 120 )
        sub_80010650();
    }
  }
}

