/* sub_140824720 @ 0x140824720
 * 70 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082475b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc128 g_1422dc128 read|write 4
 *   0x1424fbbd8 g_1424fbbd8 read 8
 * interface:
 *   signature: void sub_140824720(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140824720 sub_140824720 (70 bytes)
// likely: that there is no result (heuristic)
void sub_140824720(void *a1)
{
    uint64_t v1;
    void *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1422dc128 != 1) {
        v1 = *(uint64_u *)&g_1424fbbd8;
        *(uint32_u *)&g_1422dc128 = 1;
        v2 = *(ptr_u *)a1;
        shadow_1 = (uint64_t)a1;
        VTCALL(v2, 69)(a1, v1, a1 + 520, &shadow_1, 0) /* likely */;
    }
    return;
}
