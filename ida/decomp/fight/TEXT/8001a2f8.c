// sub_8001A2F8
void sub_8001A2F8()
{
  unsigned int *v0; // $s3
  unsigned int v1; // $s0
  unsigned int v2; // $v0
  unsigned int v3; // $s2
  __int16 v4; // $s4
  __int16 v5; // $s1
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001DA10((int)&dword_80066CD8, (int)aCharScrDemoKab, 0);
  v0 = &dword_8010B800;
  nullsub_2();
  v1 = 0;
  v3 = v2 >> 15;
  v4 = (byte_80066D28 >= 17) << 8;
  if ( v2 >> 15 != 0 )
  {
    v5 = 408;
    do
    {
      rect.x = v5;
      rect.y = v4;
      rect.w = 64;
      rect.h = 256;
      LoadImage(&rect, v0);
      DrawSync(0);
      v0 += 0x2000;
      ++v1;
      v5 += 64;
    }
    while ( v1 < v3 );
  }
  sub_8001DA10((int)&dword_80066CD8, (int)aCharScrDemoKab_1, 1u);
  sub_8001DA10((int)&dword_80066CD8, (int)aCharScrDemoKab_2, 2u);
}

