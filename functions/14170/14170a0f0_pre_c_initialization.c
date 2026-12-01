/* pre_c_initialization @ 0x14170a0f0
 * name: pre_c_initialization (library signature, likely: MSVC 14.44 msvcrt)
 * library signature: code; its calls not checked
 * 182 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a0fb _set_app_type (import)
 *   0x14170a100 sub_14170a8f4
 *   0x14170a107 _set_fmode (import)
 *   0x14170a10c virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14170a113 __p__commode (import)
 *   0x14170a11f __scrt_initialize_onexit_tables
 *   0x14170a128 sub_14170a944
 *   0x14170a134 atexit
 *   0x14170a139 sub_14028edf0
 *   0x14170a140 _configure_narrow_argv (import)
 *   0x14170a149 InitializeSListHead (import)
 *   0x14170a14e sub_14170a928
 *   0x14170a15e __setusermatherr (import)
 *   0x14170a163 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14170a168 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14170a16d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14170a174 _configthreadlocale (import)
 *   0x14170a179 sub_140273090
 *   0x14170a182 _initialize_narrow_environment (import)
 *   0x14170a187 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14170a18c sub_140889650
 *   0x14170a1a0 __scrt_fastfail
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void pre_c_initialization()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a0f0 pre_c_initialization (182 bytes)
// likely: that there is no result (heuristic)
void pre_c_initialization(void)
{
    uint32_t v1;

    _set_app_type(2) /* likely */;
    _set_fmode((uint32_t)sub_14170a8f4()) /* likely */;
    v1 = (uint32_t)AK__WriteBytesCount__Bytes();
    *(uint32_u *)__p__commode() /* likely */ = v1;
    if ((uint8_t)__scrt_initialize_onexit_tables(1) == 0) {
        __scrt_fastfail();
        __trap("bp");
    }
    sub_14170a944();
    atexit(sub_14170a980);
    if ((uint32_t)_configure_narrow_argv((uint32_t)sub_14028edf0()) /* likely */ != 0) {
        __scrt_fastfail();
        __trap("bp");
    }
    InitializeSListHead() /* likely */;
    if ((uint32_t)sub_14170a928() != 0) {
        __setusermatherr(AK__WriteBytesCount__Bytes) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    _configthreadlocale((uint32_t)AK__WriteBytesCount__Bytes()) /* likely */;
    if ((uint8_t)sub_140273090() != 0) {
        _initialize_narrow_environment() /* likely */;
    }
    AK__WriteBytesCount__Bytes();
    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
        return;
    }
    __scrt_fastfail();
    __trap("bp");
}
