// sub_8001629C
int __fastcall sub_8001629C(unsigned __int16 *a1)
{
  unsigned __int16 v2; // $v0
  int v3; // $v0
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0
  int result; // $v0
  int v8; // $v0

  if ( a1[3] != 0 )
  {
    result = sub_800280B0();
    if ( result != 0 )
    {
      v8 = a1[2];
      a1[3] = 0;
      a1[4] = 0;
      a1[5] = 0;
      result = v8 + 1;
      a1[2] = result;
    }
  }
  else
  {
    byte_800959E4 = 0;
    sub_8001B9EC();
    v2 = a1[3];
    byte_8006D1E0 = 0;
    a1[3] = v2 + 1;
    sub_80015654();
    dword_80077EC0 = (int)&off_8005B934;
    byte_80077EBA[0] = 32;
    byte_80077EBB[0] = 16;
    word_80077EBC = 64;
    word_80077EBE = 72;
    word_800791FC = 32;
    word_800791FE = 32;
    byte_800791F8 = 0;
    byte_800791F9 = -1;
    byte_800791FB = 2;
    byte_800791FA = 0;
    byte_80079200 = 1;
    byte_80079203 = 0;
    byte_80079202 = 0;
    byte_80079201 = -1;
    v3 = sub_80025548(0, 49, 0);
    *(_WORD *)(v3 + 12) = 0;
    *(_BYTE *)(v3 + 4) = 0;
    *(_WORD *)(v3 + 16) = 28;
    v4 = sub_80025548(0, 49, 0);
    *(_WORD *)(v4 + 12) = 0;
    *(_BYTE *)(v4 + 4) = 1;
    *(_WORD *)(v4 + 16) = 0;
    v5 = sub_80025548(0, 49, 0);
    *(_BYTE *)(v5 + 4) = 8;
    *(_WORD *)(v5 + 12) = 0;
    *(_WORD *)(v5 + 16) = 1;
    v6 = sub_80025548(0, 49, 0);
    *(_BYTE *)(v6 + 4) = 9;
    *(_WORD *)(v6 + 12) = 0;
    *(_WORD *)(v6 + 16) = 29;
    word_80079206 = a1[28];
    sub_8001663C(0);
    return sub_8001663C(2u);
  }
  return result;
}

