/* sub_141350200 @ 0x141350200
 * 108 bytes, 10 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141350218 sub_14135af10
 *   0x141350228 sub_14135af40
 *   0x14135023b sub_14135af70
 *   0x14135024e sub_14135aeb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f244 g_14251f244 read|write 4
 * interface:
 *   signature: i32@rax sub_141350200()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141350200 sub_141350200 (108 bytes)
// likely: the result (heuristic)
int32_t sub_141350200(void)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14251f244;
    if (v1 != 0) {
        return v1;
    }
    *(uint32_u *)&g_14251f244 = 14;
    if ((uint32_t)sub_14135af10() != 0) {
        *(uint32_u *)&g_14251f244 = *(uint32_u *)&g_14251f244 | 0x20;
    }
    if ((uint32_t)sub_14135af40() != 0) {
        *(uint32_u *)&g_14251f244 = *(uint32_u *)&g_14251f244 | 0x300;
    }
    if ((uint32_t)sub_14135af70() != 0) {
        *(uint32_u *)&g_14251f244 = *(uint32_u *)&g_14251f244 | 0x300;
    }
    v2 = sub_14135aeb0();
    v3 = *(uint32_u *)&g_14251f244;
    if ((uint32_t)v2 == 0) {
        v4 = v3;
    } else {
        v5 = v3 | 0x400;
        *(uint32_u *)&g_14251f244 = v5;
        v4 = v5;
    }
    return v4;
}
