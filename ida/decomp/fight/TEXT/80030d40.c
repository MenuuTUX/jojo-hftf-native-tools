// sub_80030D40
int __fastcall sub_80030D40(int a1)
{
  int v1; // $v1
  int v2; // $v1
  int v3; // $a0

  ++*(_WORD *)(a1 + 8);
  sub_80015654();
  dword_80066E0C = (int)&off_80055E04;
  sub_80025354(1u);
  v1 = off_8005B988;
  *(int *)((char *)&dword_80077EC0 + off_8005B988 + 2146992488) = (int)&unk_800A3170;
  byte_80077EBA[v1 + 2146992488] = 32;
  byte_80077EBB[off_8005B988 + 2146992488] = 16;
  v2 = off_8005B988;
  *(__int16 *)((char *)&word_80077EBC + off_8005B988 + 2146992488) = 64;
  byte_80077EAF[v2 + 2146992488] = 3;
  v3 = off_8005B988;
  *(__int16 *)((char *)&word_80077EBE + v2 + 2146992488) = 88;
  byte_80077EB3[v3 + 2146992488] = 0;
  return 88;
}

