// ratan2
int ratan2(int y, int x)
{
  int v2; // $a2
  int v3; // $a3
  BOOL v4; // $v0
  int result; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0

  v2 = 0;
  v3 = 0;
  if ( x < 0 )
  {
    v2 = 1;
    x = -x;
  }
  if ( y < 0 )
  {
    v3 = 1;
    y = -y;
  }
  v4 = y < x;
  if ( x == 0 )
  {
    result = 0;
    if ( y == 0 )
      return result;
    v4 = y < 0;
  }
  if ( v4 )
  {
    v6 = x >> 10;
    if ( (y & 0x7FE00000) != 0 )
    {
      if ( v6 == -1 && y == 0x80000000 )
        _break(6u, 0);
      v7 = y / v6;
    }
    else
    {
      if ( x == -1 && y << 10 == 0x80000000 )
        _break(6u, 0);
      v7 = (y << 10) / x;
    }
    v8 = word_80060E20[v7];
  }
  else
  {
    v9 = y >> 10;
    if ( (x & 0x7FE00000) != 0 )
    {
      if ( v9 == 0 )
        _break(7u, 0);
      if ( v9 == -1 && x == 0x80000000 )
        _break(6u, 0);
      v10 = x / v9;
    }
    else
    {
      if ( y == -1 && x << 10 == 0x80000000 )
        _break(6u, 0);
      v10 = (x << 10) / y;
    }
    v8 = 1024 - word_80060E20[v10];
  }
  if ( v2 != 0 )
    v8 = 2048 - v8;
  result = v8;
  if ( v3 != 0 )
    return -v8;
  return result;
}

