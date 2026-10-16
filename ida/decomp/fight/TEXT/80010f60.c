// sub_80010F60
void sub_80010F60()
{
  byte_80055E84 = 0;
  bzero(dword_80073CD8, 32);
  bzero(&pad1, 34);
  bzero(&pad2, 34);
  PadInitDirect(&pad1, &pad2);
  PadStartCom();
}

