/* sub_1413954e0 @ 0x1413954e0
 * 129 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395532 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc90 g_14251fc90 addr|stored
 *   0x14251fcc8 g_14251fcc8 addr
 * interface:
 *   signature: void sub_1413954e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413954e0 sub_1413954e0 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1413954e0(void *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    v1 = (void *)&g_14251fcc8;
    v2 = 128;
    do {
        v3 = v1 - 8;
        v4 = *(uint64_u *)v3;
        if (v4 != (uint64_t)&g_14251fc90) {
            v5 = *(ptr_u *)a1;
            VCALL(v5, 4)(v5, v4, (*(uint64_u *)v1 + 1) << 5, 8) /* likely */;
        }
        *(ptr_u *)v3 = (void *)&g_14251fc90;
        *(uint64_u *)v1 = 0;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
