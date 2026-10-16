// sub_8003104C
int __fastcall sub_8003104C(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $a0

  do
  {
    sub_80018034((int)&unk_801D3800, 847);
    while ( byte_80079247 == 0 )
    {
      ((void (*)(void))unk_800A2364)();
      sub_80010914(1);
    }
  }
  while ( byte_80079250 != 0 );
  ++*(_WORD *)(a1 + 8);
  sub_80015654();
  dword_80066E0C = (int)&off_80055E04;
  sub_80025354(1u);
  v2 = off_8005B988;
  *(int *)((char *)&dword_80077EC0 + off_8005B988 + 2146992488) = (int)&unk_800A3170;
  byte_80077EBA[v2 + 2146992488] = 32;
  byte_80077EBB[off_8005B988 + 2146992488] = 16;
  v3 = off_8005B988;
  *(__int16 *)((char *)&word_80077EBC + off_8005B988 + 2146992488) = 64;
  byte_80077EAF[v3 + 2146992488] = 1;
  v4 = off_8005B988;
  *(__int16 *)((char *)&word_80077EBE + v3 + 2146992488) = 88;
  byte_80077EB3[v4 + 2146992488] = 0;
  return 88;
}

