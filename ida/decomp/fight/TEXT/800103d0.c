// sub_800103D0
int __fastcall sub_800103D0(__int16 a1, __int16 a2, int a3, int a4)
{
  __int16 v6; // $s0

  v6 = a3;
  SetGeomOffset(a3 / 2, a4 / 2);
  SetGeomScreen(544);
  if ( byte_80066C6E != 0 )
  {
    sub_800396F0((int)&unk_801FBC14, 0, 0, 384, 480);
    sub_800397B0((int)&rect, 0, 0, 384, 480);
    sub_800396F0((int)&unk_801FC084, 0, 0, 384, 480);
    sub_800397B0((int)&stru_801FC070, 0, 0, 384, 480);
    byte_801FC080 = 1;
    byte_801FBC10 = 1;
  }
  else
  {
    sub_800396F0((int)&unk_801FBC14, 0, 8, v6, a4);
    sub_800397B0((int)&rect, 0, 240, a1, a2);
    sub_800396F0((int)&unk_801FC084, 0, 248, v6, a4);
    sub_800397B0((int)&stru_801FC070, 0, 0, a1, a2);
    byte_801FC080 = 0;
    byte_801FBC10 = 0;
  }
  sub_80010628(word_8006CE5E, -word_8006CE60);
  byte_801FC09C = 1;
  byte_801FBC2C = 1;
  byte_801FC09A = 1;
  byte_801FBC2A = 1;
  byte_801FC09B = 0;
  byte_801FBC2B = 0;
  byte_801FBC2D = 0;
  byte_801FBC2E = 0;
  byte_801FBC2F = 0;
  byte_801FC09D = 0;
  byte_801FC09E = 0;
  byte_801FC09F = 0;
  ClearImage2(&rect, 0, 0, 0);
  ClearImage2(&stru_801FC070, 0, 0, 0);
  ClearOTagR(&dword_801FB800, 256);
  ClearOTagR(&dword_801FBC70, 256);
  dword_80066E14 = 0;
  ot = &dword_801FB800;
  return -2147090432;
}

