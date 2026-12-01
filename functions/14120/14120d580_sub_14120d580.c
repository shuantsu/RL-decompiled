/* sub_14120d580 @ 0x14120d580
 * 91 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d585 __chkstk
 *   0x14120d5a3 sub_1411ecc10
 *   0x14120d5be sub_1411ecb00
 * tail calls:
 *   sub_1411ecbf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a1b0 g_14251a1b0 addr
 *   0x14251a378 g_14251a378 arg
 *   0x14251a37c g_14251a37c arg
 *   0x14251a380 g_14251a380 read 4
 * interface:
 *   signature: i32@rax sub_14120d580(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120d580 sub_14120d580 (91 bytes)
// likely: the result (heuristic)
int32_t sub_14120d580(void *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        v1 = sub_1411ecc10(&g_14251a378, sub_14120cff0);
        if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a380 : 0) != 0) {
            if (sub_1411ecb00(&g_14251a37c) != 0) {
                return sub_1411ecbf0();
            }
        }
    }
    return sub_1411ecbf0();
}
