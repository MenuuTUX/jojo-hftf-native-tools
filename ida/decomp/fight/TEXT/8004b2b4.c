// sub_8004B2B4
int sub_8004B2B4()
{
  int v0; // $v0
  const char *v1; // $a1

  printf("*** STATUS of DS system ***\n");
  printf("\tcommand status: %d %d %d\n", dword_800630C0[0], dword_800630C4, dword_800630C8);
  printf(
    "\tlast command: %02x %02x%02x%02x%02x\n",
    (unsigned __int8)byte_800630A4,
    (unsigned __int8)byte_800630A5,
    (unsigned __int8)byte_800630A6,
    (unsigned __int8)byte_800630A7,
    (unsigned __int8)byte_800630A8);
  printf("\tcommand execution(remain): %d\n", dword_800630E4);
  printf("\tsystem timer: %d\n", dword_800630E0);
  printf("\tcallbacks vsync: %08x sync: %08x ready: %08x\n", dword_80098D30, dword_80098D34, dword_80098D38);
  v0 = ER_active();
  v1 = aNone;
  if ( v0 != 0 )
    v1 = aActive;
  return printf("\tready system: %s\n", v1);
}

