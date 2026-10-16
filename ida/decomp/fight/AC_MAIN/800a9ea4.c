// sub_800A9EA4
int __fastcall sub_800A9EA4(int a1, int a2, int a3)
{
  int result; // $v0
  char v4; // $v0

  if ( *(_BYTE *)(a2 + 513) != 0 )
  {
    result = 6;
    if ( *(_WORD *)(a2 + 110) != 0 )
    {
      *(_BYTE *)(a2 + 7) = 41;
      return 41;
    }
    else
    {
      *(_BYTE *)(a2 + 7) = 6;
    }
  }
  else
  {
    v4 = *(_BYTE *)(a3 + 5);
    *(_WORD *)(a2 + 256) = 0;
    *(_BYTE *)(a2 + 7) = v4;
    HIBYTE(dword_800CDD50[228 * *(char *)(a1 + 310) + 65]) = 30;
    result = (int)&byte_800CD268[912 * *(char *)(a1 + 310)];
    *(_BYTE *)(result + 263) = 30;
  }
  return result;
}

