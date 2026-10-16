// sub_800A2F38
int __fastcall sub_800A2F38(int a1, int a2)
{
  int v3; // $v1
  int result; // $v0

  v3 = *(unsigned __int16 *)(a1 + 6);
  if ( *(_WORD *)(a1 + 6) != 0 )
  {
    result = 2;
    if ( v3 == 1 )
    {
      if ( sub_80027FF4() != 0 )
      {
        ++*(_WORD *)(a1 + 6);
        byte_80066C6E = 0;
        return sub_800103D0(384, 240, 384, 224);
      }
      else
      {
        return ((int (__fastcall *)(int))loc_800A304C)(a1);
      }
    }
    else if ( v3 == 2 )
    {
      return sub_800A2FEC(a1, a2);
    }
  }
  else
  {
    ++*(_WORD *)(a1 + 6);
    byte_8006D1E0 = 0;
    return ((int (*)(void))loc_800A304C)();
  }
  return result;
}

