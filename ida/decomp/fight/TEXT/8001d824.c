// sub_8001D824
int sub_8001D824()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001D984((int)&unk_800A3C00, 1058);
  sub_8001AE30();
  sub_80025280();
  dword_80066D20 = (int)&dword_8010B800;
  *(_DWORD *)byte_80066D4C = 12582912;
  dword_80066CE8 = 12582912;
  *(_DWORD *)byte_80066D50 = 14155776;
  dword_80066CEC = 14155776;
  byte_80066D28 = 22;
  byte_80066CDF = 16;
  word_80066D1C = 48;
  word_80066D1E = 48;
  word_80066D24 = 432;
  sub_8002B4E4((int)&dword_80066CD8, (int)dword_8008EBD8);
  sub_8001ED60(0x1E4u, 0, 0, 0);
  dword_80089FB0[0] = 0;
  dword_80089F70[0] = (int)&unk_80118800;
  byte_80089F50[0] = 48;
  byte_80089F51 = 16;
  rect.y = 488;
  rect.x = 0;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, dword_80109000);
  sub_80027414(2, &rect.x, (__int16 *)dword_80109000);
  rect.y = 480;
  rect.x = 0;
  rect.w = 384;
  rect.h = 2;
  LoadImage(&rect, dword_8010A000);
  return sub_80027414(2, &rect.x, (__int16 *)dword_8010A000);
}

