// sub_800495E0
int __fastcall sub_800495E0(unsigned __int8 a1, char *a2, int a3, int a4)
{
  int v8; // $v0
  int v9; // $v1
  int v10; // $v0
  int v11; // $s2
  int *v12; // $s0
  bool v13; // dc
  int result; // $v0
  int v15; // $v1
  int v16; // $v0
  int *v17; // $v0
  int v18; // $s2
  int *v19; // $s0

  if ( dword_80063008[a1] == 0 || a2 == nullptr )
    goto LABEL_13;
  v8 = 0;
  if ( dword_80098C98 < 8 )
  {
    v9 = dword_80063088;
    v10 = ++dword_80063088;
    if ( dword_80063088 == 0 )
    {
      v10 = v9 + 2;
      dword_80063088 = v9 + 2;
    }
    v11 = v10;
    v12 = sub_80048E0C();
    *v12 = v11;
    *((_BYTE *)v12 + 4) = 2;
    if ( a2 != nullptr )
    {
      sub_8004B224((_BYTE *)v12 + 5, a2);
      v12[3] = (int)a2;
    }
    else
    {
      v12[3] = 0;
    }
    v12[4] = 0;
    v12[5] = 0;
    ++dword_80098C98;
    v13 = sub_8004A3A4(0) != 1;
    v8 = v11;
    if ( !v13 )
    {
      v8 = v11;
      if ( dword_80098BD0[6 * dword_80098C94] == v11 )
      {
        sub_80049050();
        v8 = v11;
      }
    }
  }
  v13 = v8 == 0;
  result = 0;
  if ( !v13 )
  {
LABEL_13:
    result = 0;
    if ( dword_80098C98 < 8 )
    {
      v15 = dword_80063088;
      v16 = ++dword_80063088;
      if ( dword_80063088 == 0 )
      {
        v16 = v15 + 2;
        dword_80063088 = v15 + 2;
      }
      v18 = v16;
      v17 = sub_80048E0C();
      v19 = v17;
      *v17 = v18;
      *((_BYTE *)v17 + 4) = a1;
      if ( a2 != nullptr )
      {
        sub_8004B224((_BYTE *)v17 + 5, a2);
        v19[3] = (int)a2;
      }
      else
      {
        v17[3] = 0;
      }
      v19[4] = a3;
      v19[5] = a4;
      ++dword_80098C98;
      v13 = sub_8004A3A4(0) != 1;
      result = v18;
      if ( !v13 )
      {
        result = v18;
        if ( dword_80098BD0[6 * dword_80098C94] == v18 )
        {
          sub_80049050();
          return v18;
        }
      }
    }
  }
  return result;
}

