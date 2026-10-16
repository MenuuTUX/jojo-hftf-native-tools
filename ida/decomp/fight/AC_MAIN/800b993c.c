// sub_800B993C
int __fastcall sub_800B993C(_BYTE *a1, _BYTE *a2, char a3)
{
  char v3; // $a2
  int v4; // $v1
  int v5; // $v0
  bool v6; // dc
  int result; // $v0
  int v8; // $v0

  v3 = *((_BYTE *)*(&off_800CB8CC + (char)a1[311]) + 3 * a3 + (unsigned __int8)a1[507]);
  *a2 = v3;
  if ( v3 == -1 )
    return 0;
  v4 = (char)a1[311];
  if ( v4 == 11 )
  {
    if ( byte_80066CA2 != 0 )
    {
      v5 = 6;
      if ( v3 != 15 )
      {
LABEL_8:
        v6 = v3 != v5;
        result = 1;
        if ( v6 )
          return result;
      }
      return 0;
    }
    return 1;
  }
  if ( v4 == 15 )
  {
    v5 = 12;
    if ( byte_80066CA2 != 0 )
      goto LABEL_8;
    return 1;
  }
  if ( a1[311] == 0 )
  {
    if ( byte_80066CA2 != 0 )
    {
      v8 = (unsigned __int8)(v3 - 17) < 2u;
      goto LABEL_13;
    }
    return 1;
  }
  if ( v4 == 22 )
  {
    if ( v3 == 3 )
    {
      v8 = (unsigned __int8)a1[404];
    }
    else
    {
      result = 1;
      if ( v3 != 4 )
        return result;
      v8 = (unsigned __int8)a1[402];
    }
    goto LABEL_13;
  }
  if ( v4 == 16 )
  {
    switch ( v3 )
    {
      case 3:
        v8 = (unsigned __int8)a1[398];
        break;
      case 4:
        v8 = (unsigned __int8)a1[400];
        break;
      case 2:
        v8 = (unsigned __int8)a1[402];
        break;
      default:
        result = 1;
        if ( v3 != 5 )
          return result;
        v8 = (unsigned __int8)a1[402];
        break;
    }
    goto LABEL_13;
  }
  result = 1;
  if ( v4 != 23 )
    return result;
  if ( v3 == 8 )
  {
    v8 = (unsigned __int8)a1[398];
  }
  else
  {
    if ( v3 != 2 )
    {
      result = 1;
      if ( v3 != 5 )
        return result;
      result = 0;
      if ( a1[399] != 0 )
        return result;
      return 1;
    }
    v8 = (unsigned __int8)a1[399];
  }
LABEL_13:
  v6 = v8 == 0;
  result = 1;
  if ( !v6 )
    return 0;
  return result;
}

