/* sub_140ff3e20 @ 0x140ff3e20
 * 148 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3e59 sub_140fa5080
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518920 g_142518920 read|arg 8
 *   0x142518928 g_142518928 read|write 4
 *   0x14251892c g_14251892c read 4
 * interface:
 *   signature: i32@rax sub_140ff3e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff3e20 sub_140ff3e20 (148 bytes)
// likely: the result (heuristic)
int32_t sub_140ff3e20(void *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_142518928;
    v2 = *(uint32_u *)&g_14251892c;
    if (v1 < v2) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_140fa5080(&g_142518920, v2 == 0 ? 1 : (v2 >> 1) + v2) == 0 || v1 >= *(uint32_u *)&g_14251892c) {
            return 52;
        }
        v3 = *(uint32_u *)&g_142518928;
    }
    v4 = *(ptr_u *)&g_142518920;
    *(uint32_u *)&g_142518928 = v3 + 1;
    v5 = v4 + ((uint64_t)v3 << 3);
    if (v5 == NULL) {
        return 52;
    }
    *(ptr_u *)v5 = a1;
    return 1;
}
