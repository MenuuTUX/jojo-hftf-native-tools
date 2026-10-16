// sub_800DF3C0
// write access to const memory has been detected, the output may be wrong!
int sub_800DF3C0()
{
  int v0; // $s1
  int v1; // $s2
  char v3; // $v0
  __int16 v4; // $v0

  *(&loc_800E2F60 + 1) = word_8006CEBA;
  loc_800E2F64 = word_8006CEBE;
  loc_800E2F84 = word_8006CECE;
  *(&loc_800E2F80 + 1) = word_8006CECA;
  if ( (word_8006CEBE & 0x100) != 0 || (word_8006CECE & 0x100) != 0 )
  {
    *(__int16 *)((char *)&word_80066C4C + v1 + 2147062712) = 3;
    *(__int16 *)((char *)&word_80066C4E + v1 + 2147062712) = 0;
    return sub_800DF814();
  }
  sub_800DF8B0(&loc_800E2F54);
  sub_800DF8B0(&loc_800E2F74);
  if ( loc_800E2F58 != 1 || loc_800E2F78 != 1 )
  {
    if ( (loc_800E2F64 & 0x800) != 0 )
    {
LABEL_10:
      sub_80024408(0x141u, 0);
      sub_80024408(0x141u, 1u);
      *(&loc_800E2F74 + 2) = 4;
      *(&loc_800E2F54 + 2) = 4;
LABEL_11:
      byte_8006D2D5[v0 + 2147036464] = *(&loc_800E2F78 + 1);
      byte_8006D2D4[v0 + 2147036464] = *(&loc_800E2F58 + 1);
      if ( byte_8006D2D4[v0 + 2147036464] == *(&loc_800E2F78 + 1) )
      {
        if ( (byte_800E2F95 & 0x7F) != 0 )
          byte_8006D2D6[v0 + 2147036464] = byte_800E2F95 & 0x7F ^ 1;
        else
          byte_8006D2D6[v0 + 2147036464] = *(&loc_800E2F64 + 3);
      }
      else
      {
        byte_8006D2D6[v0 + 2147036464] = *(&loc_800E2F64 + 3);
        byte_8006D2D7[v0 + 2147036464] = *(&loc_800E2F84 + 3);
      }
      byte_800A1AD0[4] = loc_800E2F5C;
      byte_800A1AD0[5] = loc_800E2F7C;
      if ( sub_800DFDF0() != 0 )
      {
        if ( *(&loc_800E2F5C + 2) != 6 )
        {
          if ( (loc_800E2F64 & 0x20) == 0 )
          {
            if ( (loc_800E2F64 & 0x40) != 0 )
            {
              byte_8006D2D1[v0 + 2147036464] = *((_BYTE *)sub_800E2280 + 4 * *(&loc_800E2F5C + 2) + 1);
            }
            else
            {
              if ( (loc_800E2F64 & 0x10) != 0 )
                v3 = *((_BYTE *)sub_800E2280 + 4 * *(&loc_800E2F5C + 2) + 2);
              else
                v3 = *((_BYTE *)sub_800E2280 + 4 * *(&loc_800E2F5C + 2) + 3);
              byte_8006D2D1[v0 + 2147036464] = v3;
            }
          }
          goto LABEL_33;
        }
      }
      else if ( *(&loc_800E2F5C + 2) != 6 )
      {
        if ( (loc_800E2F64 & 0x20) == 0 )
        {
          if ( (loc_800E2F64 & 0x40) != 0 )
          {
            byte_8006D2D1[v0 + 2147036464] = *((_BYTE *)sub_800E2248 + 4 * *(&loc_800E2F5C + 2) + 1);
          }
          else if ( (loc_800E2F64 & 0x10) != 0 )
          {
            byte_8006D2D1[v0 + 2147036464] = *((_BYTE *)sub_800E2248 + 4 * *(&loc_800E2F5C + 2) + 2);
          }
          else
          {
            byte_8006D2D1[v0 + 2147036464] = *((_BYTE *)sub_800E2248 + 4 * *(&loc_800E2F5C + 2) + 3);
          }
        }
        goto LABEL_33;
      }
      sub_80025BF8();
LABEL_33:
      v4 = *(__int16 *)((char *)&word_80066C4C + v1 + 2147062712);
      *(__int16 *)((char *)&word_80066C54 + v1 + 2147062712) = 90;
      *(__int16 *)((char *)&word_80066C4C + v1 + 2147062712) = v4 + 1;
      goto LABEL_34;
    }
    if ( (loc_800E2F84 & 0x800) == 0 )
    {
LABEL_34:
      sub_800E0194();
      nullsub_38(&loc_800E2F54);
      nullsub_38(&loc_800E2F74);
      sub_80029300(7u);
      return sub_8001F0A8();
    }
  }
  if ( (loc_800E2F64 & 0x800) == 0 && (loc_800E2F84 & 0x800) == 0 )
    goto LABEL_11;
  goto LABEL_10;
}

