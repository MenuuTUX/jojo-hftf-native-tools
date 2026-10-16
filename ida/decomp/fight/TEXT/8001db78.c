// sub_8001DB78
int __fastcall sub_8001DB78(int a1, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned int *v4; // $s2
  int result; // $v0
  int v7; // $a0
  unsigned int v8; // $s4
  __int16 v9; // $s3
  unsigned int v10; // $s0
  __int16 v11; // $s1
  RECT rect; // [sp+10h] [-8h] BYREF

  v4 = dword_8010B800;
  if ( a3 == 1 )
  {
    do
    {
      sub_80018034((int)dword_8010B800, a2);
      while ( byte_80079247 == 0 )
        sub_80010914(1);
    }
    while ( byte_80079250 != 0 );
    rect.y = 480;
    rect.w = 384;
    rect.x = 0;
    rect.h = 8;
    LoadImage(&rect, dword_8010B800);
    return sub_80027414(2, &rect.x, (__int16 *)dword_8010B800);
  }
  else if ( a3 < 2u )
  {
    do
    {
      sub_80018034((int)dword_8010B800, a2);
      while ( byte_80079247 == 0 )
        sub_80010914(1);
    }
    while ( byte_80079250 != 0 );
    v7 = *(char *)(a1 + 80);
    v8 = (unsigned int)dword_80079220 >> 15;
    result = v7;
    if ( v7 < 17 )
    {
      v9 = 0;
    }
    else
    {
      result = 6;
      v9 = 256;
    }
    v10 = 0;
    if ( v8 != 0 )
    {
      v11 = (_WORD)result << 6;
      do
      {
        rect.w = 64;
        rect.x = v11;
        rect.y = v9;
        rect.h = 256;
        LoadImage(&rect, v4);
        DrawSync(0);
        v4 += 0x2000;
        result = ++v10 < v8;
        v11 += 64;
      }
      while ( v10 < v8 );
    }
  }
  else
  {
    result = -2146959360;
    if ( a3 == 2 )
    {
      do
      {
        sub_80018034((int)dword_8010B800, a2);
        while ( byte_80079247 == 0 )
          sub_80010914(1);
        result = (unsigned __int8)byte_80079250;
      }
      while ( byte_80079250 != 0 );
    }
  }
  return result;
}

