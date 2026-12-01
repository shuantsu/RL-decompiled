/* sub_141124330 @ 0x141124330
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\oodlemalloc.cpp:21
 * contains code of (likely; no name: none is this function's alone): oo2::Oodle_Core_Malloc_Failed (v:\devel\projects\oodle2\core\oodlemalloc.cpp:21)
 * 98 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141124339 sub_141123260
 *   0x141124365 (indirect)
 *   0x141124367 sub_141123240
 *   0x141124386 sub_141123040
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f476c8 "OODLE ERROR : Oodle_Core_Malloc_Failed ; %lld bytes\n"
 *   0x141f47700 "v:\\devel\\projects\\oodle2\\core\\oodlemalloc.cpp"
 *   0x141f47730 "false"
 *   0x141f47738 "oo2::Oodle_Core_Malloc_Failed"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: ? sub_141124330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141124330 sub_141124330 (98 bytes)
void sub_141124330(uint64_t a1)
{
    uint64_t v1;

    sub_141123260();
    v1 = *(uint64_u *)&g_142398538;
    if (v1 != 0) {
        ((fn_t)v1)(0, "v:\\devel\\projects\\oodle2\\core\\oodlemalloc.cpp", 18, "OODLE ERROR : Oodle_Core_Malloc_Failed ; %lld bytes\n", a1) /* likely */;
    }
    sub_141123240();
    if ((uint32_t)sub_141123040() == 0) {
        for (;;) {
        }
    }
    __trap("bp");
}
