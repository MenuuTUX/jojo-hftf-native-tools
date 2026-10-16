// sub_800B4780
int __fastcall sub_800B4780(int a1)
{
  _BYTE *v2; // $s2
  int result; // $v0
  bool v4; // dc

  v2 = *(_BYTE **)(a1 + 368);
  result = 0;
  if ( *(_BYTE *)(a1 + 319) == 0 )
  {
    if ( *(_BYTE *)(a1 + 314) != 0 )
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 515) == 0 )
      {
        if ( sub_800B3348(a1) )
        {
          sub_800C102C(a1);
          return 1;
        }
        else if ( sub_800B0F10(a1) )
        {
          sub_800C3564(a1);
          return 1;
        }
        else if ( sub_800C389C(a1) )
        {
          sub_800C3EF8(a1);
          return 1;
        }
        else if ( sub_800B0160(a1) )
        {
          sub_800C2CFC(a1);
          return 1;
        }
        else if ( sub_800B1698(a1) != 0 )
        {
          sub_800C4778(a1);
          return 1;
        }
        else if ( sub_800B0D04(a1) )
        {
          sub_800C28A4(a1);
          return 1;
        }
        else if ( *(_BYTE *)(a1 + 508) != 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
          {
            *(_BYTE *)(a1 + 506) = 2;
            *(_BYTE *)(a1 + 6) = 0;
            *(_BYTE *)(a1 + 8) = 0;
            *(_BYTE *)(a1 + 7) = 0;
            *(_BYTE *)(a1 + 10) = 0;
            *(_BYTE *)(a1 + 9) = 0;
            *(_BYTE *)(a1 + 508) = 1;
            sub_800B4AD0(a1, 3u);
            if ( !sub_800C57D8((int)v2) )
              return 1;
            v2[506] = 2;
            v2[6] = 0;
            v2[8] = 0;
            v2[7] = 0;
            v2[10] = 0;
            v2[9] = 0;
            v2[508] = 1;
            sub_800B4AD0((int)v2, 3u);
            return 1;
          }
          else
          {
            sub_800C2BA4(a1);
            return 1;
          }
        }
        else if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
        {
          v4 = !sub_800B1094(a1);
          result = 0;
          if ( !v4 )
          {
            sub_800C2A3C(a1);
            return 1;
          }
        }
        else
        {
          *(_BYTE *)(a1 + 508) = 0;
          v4 = sub_800AFCE8(a1) == 0;
          result = 0;
          if ( !v4 )
          {
            sub_800C2530(a1);
            return 1;
          }
        }
      }
    }
    else
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 507) != 0 )
        return result;
      if ( sub_800B0F10(a1) )
      {
        sub_800B0F3C(a1);
        return 1;
      }
      if ( sub_800B140C((_BYTE *)a1) )
      {
        sub_800B146C(a1);
        return 1;
      }
      else if ( sub_800B09DC(a1) != 0 )
      {
        sub_800B0ABC(a1);
        return 1;
      }
      else if ( sub_800B1698(a1) != 0 )
      {
        sub_800B1E38(a1);
        return 1;
      }
      else if ( sub_800B0160(a1) )
      {
        sub_800B0174(a1);
        return 1;
      }
      else if ( sub_800B0D04(a1) )
      {
        sub_800B0D1C((_BYTE *)a1);
        return 1;
      }
      else if ( *(_BYTE *)(a1 + 508) == 1 )
      {
        v4 = !sub_800B12C0(a1);
        result = 0;
        if ( !v4 )
        {
          sub_800B12D4((_BYTE *)a1);
          return 1;
        }
      }
      else if ( sub_800B1094(a1) )
      {
        sub_800B10C0(a1);
        return 1;
      }
      else
      {
        v4 = sub_800AFCE8(a1) == 0;
        result = 0;
        if ( !v4 )
        {
          sub_800AFDF8(a1);
          return 1;
        }
      }
    }
  }
  return result;
}

