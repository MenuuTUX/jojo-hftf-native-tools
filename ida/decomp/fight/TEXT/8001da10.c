// sub_8001DA10
void __fastcall sub_8001DA10(int a1, int a2, unsigned __int16 a3)
{
  unsigned int *v4; // $s3
  unsigned int v5; // $v0
  unsigned int v6; // $s2
  __int16 v7; // $v0
  __int16 v8; // $s4
  unsigned int v9; // $s0
  __int16 v10; // $s1
  RECT rect; // [sp+10h] [-8h] BYREF

  v4 = dword_8010B800;
  if ( a3 == 1 )
  {
    nullsub_2();
    rect.y = 480;
    rect.w = 384;
    rect.x = 0;
    rect.h = 8;
    LoadImage(&rect, dword_8010B800);
    sub_80027414(2, &rect.x, (__int16 *)dword_8010B800);
  }
  else if ( a3 < 2u )
  {
    nullsub_2();
    v6 = v5 >> 15;
    v7 = *(char *)(a1 + 80);
    if ( *(char *)(a1 + 80) < 17 )
    {
      v8 = 0;
    }
    else
    {
      v7 = 6;
      v8 = 256;
    }
    v9 = 0;
    if ( v6 != 0 )
    {
      v10 = v7 << 6;
      do
      {
        rect.w = 64;
        rect.x = v10;
        rect.y = v8;
        rect.h = 256;
        LoadImage(&rect, v4);
        DrawSync(0);
        v4 += 0x2000;
        ++v9;
        v10 += 64;
      }
      while ( v9 < v6 );
    }
  }
  else if ( a3 == 2 )
  {
    nullsub_2();
  }
}

