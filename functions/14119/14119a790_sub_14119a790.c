/* sub_14119a790 @ 0x14119a790
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:3949
 * contains code of (likely; no name: none is this function's alone): ssl_undefined_function (ssl\ssl_lib.c:3949, in 2 functions)
 * 66 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119a795 __chkstk
 *   0x14119a79d sub_1411f1920
 *   0x14119a7b5 sub_1411f1a40
 *   0x14119a7c6 sub_1411f1b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55c80 "ssl_undefined_function"
 * interface:
 *   signature: i32@rax sub_14119a790()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119a790 sub_14119a790 (66 bytes)
// likely: the result (heuristic)
int32_t sub_14119a790(void)
{
    __chkstk();
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 3949, "ssl_undefined_function");
    sub_1411f1b40(20, 0xc0101, 0) /* likely */;
    return 0;
}
