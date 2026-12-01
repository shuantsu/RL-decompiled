/* sub_14120ce30 @ 0x14120ce30
 * 149 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120ce45 __chkstk
 *   0x14120ce5e sub_1411ecc10
 *   0x14120ce82 sub_1411ecb00
 *   0x14120cea8 sub_1411ecc80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a1b0 g_14251a1b0 addr
 *   0x14251a378 g_14251a378 arg
 *   0x14251a37c g_14251a37c arg
 *   0x14251a380 g_14251a380 read 4
 * interface:
 *   signature: i64@rax sub_14120ce30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120ce30 sub_14120ce30 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_14120ce30(uint64_t a1)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a378, sub_14120cff0);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a380 : 0) == 0) {
        v2 = (uint64_t)&g_14251a1b0;
    } else {
        v2 = sub_1411ecb00(&g_14251a37c);
        if (v2 == 0) {
            v2 = (uint64_t)&g_14251a1b0;
        }
    }
    if (a1 != 0) {
        sub_1411ecc80(&g_14251a37c, a1 != (uint64_t)&g_14251a1b0 ? a1 : 0) /* likely */;
    }
    return v2;
}
