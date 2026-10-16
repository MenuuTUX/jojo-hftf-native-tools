// sub_8004D37C
int __fastcall sub_8004D37C(unsigned __int8 a1, _BYTE *a2)
{
  DslLOC *v4; // $v0
  int v5; // $v0
  int v6; // $s0
  int result; // $v0
  DslLOC p; // [sp+10h] [-10h] BYREF

  if ( dword_80063548 == -1 )
  {
    v4 = (DslLOC *)sub_8004A3DC();
    dword_80063548 = DsPosToInt(v4);
  }
  if ( a1 == 1 )
  {
    if ( (sub_8004A3CC() & 0x20) == 0 )
    {
      if ( dword_80063550 != 0 && dword_8006354C < dword_80063548 )
      {
        ((void (__fastcall *)(int, _BYTE *, DslLOC *))dword_80063550)(1, a2, &p);
        dword_8006354C = dword_80063548;
      }
      goto LABEL_12;
    }
    DsDataCallback();
    DsGetSector((int)&p, 3);
    DsDataCallback();
    v5 = DsPosToInt(&p);
    v6 = v5;
    if ( v5 == dword_80063548 )
    {
      if ( dword_80063550 != 0 && dword_8006354C < v5 )
      {
        ((void (__fastcall *)(int, _BYTE *, DslLOC *))dword_80063550)(1, a2, &p);
        dword_8006354C = v6;
      }
LABEL_12:
      ++dword_80063548;
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( a1 == 4 )
  {
    if ( dword_80063550 != 0 )
      ((void (__fastcall *)(int, _BYTE *, DslLOC *))dword_80063550)(4, a2, &p);
    goto LABEL_24;
  }
  if ( (*a2 & 0x10) == 0 )
  {
    if ( GsGetWorkBase() != 0 || (*a2 & 0xA0) != 0 )
    {
LABEL_24:
      result = 1;
      if ( dword_80063554 == 1 )
      {
        if ( dword_80063558 > 0 || dword_80063558 == -1 )
        {
          sub_8004D710();
          result = dword_80063558 - 1;
          if ( dword_80063558 > 0 )
            --dword_80063558;
        }
        else
        {
          if ( dword_80063568 == dword_80063554 )
          {
            DsReadyCallback(func);
            DsStartCallback((int (__fastcall *)(_DWORD))dword_80063560);
            sub_800495E0(9u, nullptr, 0, -1);
          }
          result = dword_80063550;
          dword_80063568 = 0;
          if ( dword_80063550 != 0 )
            result = ((int (__fastcall *)(int, _BYTE *, DslLOC *))dword_80063550)(5, a2, &p);
        }
        dword_80063554 = 0;
      }
      return result;
    }
LABEL_23:
    dword_80063554 = 1;
    goto LABEL_24;
  }
  if ( dword_80063564 == 1 )
    return (int)DsReadyCallback(nullptr);
  DsReadyCallback(func);
  DsStartCallback((int (__fastcall *)(_DWORD))dword_80063560);
  result = dword_80063550;
  dword_80063568 = 0;
  if ( dword_80063550 != 0 )
    return ((int (__fastcall *)(_DWORD, _BYTE *, DslLOC *))dword_80063550)(a1, a2, &p);
  return result;
}

