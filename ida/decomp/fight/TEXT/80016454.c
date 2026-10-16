// sub_80016454
int __fastcall sub_80016454(unsigned __int16 *a1)
{
  __int16 v2; // $s0
  int v3; // $v1
  int v4; // $v0
  int result; // $v0
  int v6; // $v0
  __int16 v7; // $v0
  __int16 v8; // $v0

  v2 = word_8006CEBE | word_8006CECE;
  v3 = sub_80013C04();
  if ( v3 == 1 )
  {
    v4 = a1[1];
    a1[3] = 0;
    a1[2] = 0;
    a1[5] = 0;
    byte_8006D1E0 = 0;
    result = v4 + 1;
    a1[1] = result;
  }
  else if ( v3 == -1 || v3 == 3 )
  {
    v6 = a1[1];
    a1[3] = 0;
    a1[2] = 0;
    byte_8006D1E0 = 0;
    result = v6 + 1;
    a1[1] = result;
  }
  else
  {
    result = a1[5];
    if ( a1[5] != 0 )
    {
      result = v2 & 0x40;
      if ( byte_80079201 == -1 )
      {
        if ( (v2 & 0x40) != 0 )
        {
          result = (int)sub_8002438C(138);
          a1[5] = 0;
        }
        else
        {
          if ( (v2 & 0x2000) != 0 )
          {
            byte_80079201 = 0;
          }
          else if ( v2 < 0 )
          {
            byte_80079201 = 1;
          }
          result = -1;
          if ( byte_80079201 != -1 )
          {
            if ( byte_80079201 != 0 )
            {
              v8 = word_80079206 - 1;
              if ( word_80079206 == 0 )
                v8 = 2;
              word_80079206 = v8;
            }
            else
            {
              v7 = word_80079206 + 1;
              if ( word_80079206 == 2 )
                v7 = 0;
              word_80079206 = v7;
            }
            a1[28] = word_80079206;
            sub_8001663C(1u);
            return (int)sub_8002438C(136);
          }
        }
      }
    }
  }
  return result;
}

