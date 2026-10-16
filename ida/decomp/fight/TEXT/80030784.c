// sub_80030784
int __fastcall sub_80030784(int a1, unsigned __int16 *a2, unsigned __int8 a3, unsigned __int8 a4, unsigned __int16 a5)
{
  int v7; // $s2
  int v8; // $a1
  int v10; // $a0
  int v12; // $s0
  int v13; // $a1
  int result; // $v0
  unsigned __int16 *i; // $s1
  unsigned int *v16; // [sp+18h] [-18h]
  RECT rect; // [sp+28h] [-8h] BYREF

  v7 = a1 + 8;
  v8 = 0;
  v10 = *(_DWORD *)(a1 + 4);
  if ( *a2 == 12291 )
  {
    v8 = a2[1];
    a2 += 2;
  }
  if ( (v10 & 8) != 0 )
  {
    rect.w = 16;
    v16 = (unsigned int *)(v7 + 32 * v8 + 12);
    rect.h = 1;
    rect.x = 16 * (a5 % 0x18u);
    rect.y = a5 / 0x18u + 488;
    LoadImage(&rect, v16);
    sub_80027414(2, &rect.x, (__int16 *)v16);
    v7 += *(_DWORD *)(a1 + 8);
  }
  v12 = 0;
  rect.y = 16 * a4;
  rect.w = 2;
  rect.x = 16 * a3;
  rect.h = 16;
  v13 = *a2;
  result = 12289;
  for ( i = a2 + 1; v13 != 12289; ++i )
  {
    if ( (_WORD)v13 != 0 && (unsigned __int16)v13 != 12288 )
    {
      LoadImage(&rect, (unsigned int *)(v7 + 12 + ((unsigned __int16)v13 << 6)));
      if ( ++v12 < 32 )
      {
        rect.x += 2;
      }
      else
      {
        v12 = 0;
        rect.x = 16 * a3;
        rect.y += 16;
      }
    }
    v13 = *i;
    result = 12289;
  }
  return result;
}

