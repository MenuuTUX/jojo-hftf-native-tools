// CdSetDebug
int __fastcall CdSetDebug(char a1, char *a2)
{
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v0
  bool v8; // dc
  int result; // $v0

  sub_8004C2D0();
  byte_800630A4 = a1;
  if ( a2 != nullptr )
  {
    sub_8004B224(&byte_800630A5, a2);
    dword_800630AC = (int)&byte_800630A5;
  }
  else
  {
    dword_800630AC = 0;
  }
  v4 = dword_800630F4[(unsigned __int8)byte_800630A4];
  if ( v4 != 0 )
    v5 = 60 * v4;
  else
    v5 = 30;
  dword_800630E4 = v5;
  dword_800630E8 = 0;
  if ( byte_800630A4 == 8 )
  {
    if ( HIBYTE(dword_800630D4) != 1 )
      byte_800630A4 = 1;
  }
  else if ( (unsigned __int8)byte_800630A4 >= 9u )
  {
    if ( byte_800630A4 == 9 && byte_800630F0 != 0 && byte_800630F1 == byte_800630A4 )
      byte_800630A4 = 1;
  }
  else if ( byte_800630A4 == 7 && HIBYTE(dword_800630D4) == 1 )
  {
    byte_800630A4 = 1;
  }
  if ( byte_800630A4 == 1 )
  {
    dword_800630AC = 0;
    v6 = dword_800630F4[(unsigned __int8)byte_800630A4];
    if ( v6 != 0 )
      v7 = 60 * v6;
    else
      v7 = 30;
    dword_800630E4 = v7;
  }
  v8 = sub_8004BE3C(byte_800630A4, (char *)dword_800630AC, nullptr, 1) == 0;
  result = 0;
  if ( v8 )
  {
    result = 1;
    byte_800630CC = byte_800630A4;
    if ( byte_800630A4 != 1 )
    {
      byte_800630F1 = byte_800630A4;
      byte_800630F0 = 0;
      return 1;
    }
  }
  else
  {
    dword_800630E8 = 0;
    dword_800630E4 = 0;
  }
  return result;
}

