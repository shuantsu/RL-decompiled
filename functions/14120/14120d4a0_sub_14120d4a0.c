/* sub_14120d4a0 @ 0x14120d4a0
 * 100 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d4a5 __chkstk
 *   0x14120d4c0 sub_1411ecc10
 *   0x14120d4db sub_1411ecb00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a1b0 g_14251a1b0 addr
 *   0x14251a378 g_14251a378 arg
 *   0x14251a37c g_14251a37c arg
 *   0x14251a380 g_14251a380 read 4
 * interface:
 *   signature: i64@rax sub_14120d4a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120d4a0 sub_14120d4a0 (100 bytes)
// likely: the result (heuristic)
void *sub_14120d4a0(void *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        return a1 + 24;
    }
    v1 = sub_1411ecc10(&g_14251a378, sub_14120cff0);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a380 : 0) != 0) {
        a1 = (void *)sub_1411ecb00(&g_14251a37c);
        if (a1 != NULL) {
            if (a1 != NULL) {
                return a1 + 24;
            }
            return NULL;
        }
    }
    a1 = (void *)&g_14251a1b0;
    if (a1 == NULL) {
        return NULL;
    }
    return a1 + 24;
}
