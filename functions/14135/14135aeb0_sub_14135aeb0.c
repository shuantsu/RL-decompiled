/* sub_14135aeb0 @ 0x14135aeb0
 * 81 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135aec4 sub_1419b6040
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0040 g_1423a0040 read 8
 *   0x14251f218 g_14251f218 read 4
 *   0x14251f234 g_14251f234 read 4
 * interface:
 *   signature: i32@rax sub_14135aeb0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135aeb0 sub_14135aeb0 (81 bytes)
// likely: the result (heuristic)
int32_t sub_14135aeb0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14251f218 == 0) {
        ((fn_t)*(uint64_u *)&g_1423a0040)() /* likely */;
    }
    if ((*(uint32_u *)&g_14251f234 & 0x18000000) == 0x18000000) {
        xgetbv(0, &v1, (void *)0);
        if (((uint8_t)v1 & 6) == 6) {
            return 1;
        }
    }
    return 0;
}
