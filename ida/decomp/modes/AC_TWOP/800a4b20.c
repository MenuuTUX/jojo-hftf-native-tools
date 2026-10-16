// sub_800A4B20
int __fastcall sub_800A4B20(int a1)
{
  int result; // $v0

  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    result = sub_80027FF4();
    if ( result != 0 )
    {
      *(_BYTE *)(a1 + 34) = 0;
      return result;
    }
  }
  else
  {
    *(_WORD *)(a1 + 8) = 1;
    byte_8006D1E0 = 0;
    *(_BYTE *)(a1 + 39) = 0;
    sub_8001729C(6, 20);
  }
  sub_800A533C();
  sub_800A789C();
  sub_800299FC((int)&dword_80066CD8);
  return sub_8001F0A8();
}

