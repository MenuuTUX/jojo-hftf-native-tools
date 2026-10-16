// sub_80010DD4
int sub_80010DD4()
{
  int v0; // $a0
  int v1; // $a1
  RECT *v2; // $s0
  int v3; // $s1
  RECT *v4; // $a0
  unsigned int *v5; // $a1

  v0 = (unsigned __int8)byte_80066E1C * (unsigned __int8)byte_8006D1B0;
  v1 = (unsigned __int8)byte_80066E1B * (unsigned __int8)byte_8006D1B0 / 128;
  *((_BYTE *)ot + 1069) = ((unsigned __int8)byte_80066E1A * (unsigned __int8)byte_8006D1B0) >> 7;
  *((_BYTE *)ot + 1070) = v1;
  *((_BYTE *)ot + 1071) = v0 / 128;
  v2 = dword_80073CC4;
  v3 = 0;
  if ( word_8006D48C > 0 )
  {
    v4 = dword_80073CC4;
    do
    {
      v5 = *(unsigned int **)&v2[1].x;
      v2 += 2;
      LoadImage(v4, v5);
      ++v3;
      v4 = v2;
    }
    while ( v3 < word_8006D48C );
  }
  word_8006D48C = 0;
  sub_8002738C();
  return sub_8001121C();
}

