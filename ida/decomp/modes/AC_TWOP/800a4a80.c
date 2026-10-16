// sub_800A4A80
int __fastcall sub_800A4A80(int a1)
{
  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    if ( sub_80027FF4() != 0 )
    {
      *(_WORD *)a1 = 5;
      *(_WORD *)(a1 + 10) = 0;
      *(_WORD *)(a1 + 8) = 0;
      *(_WORD *)(a1 + 6) = 0;
      *(_WORD *)(a1 + 4) = 0;
      *(_WORD *)(a1 + 2) = 0;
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

