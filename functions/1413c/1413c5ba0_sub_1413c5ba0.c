/* sub_1413c5ba0 @ 0x1413c5ba0
 * 109 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5be0 (indirect)
 *   0x1413c5bfa (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c5ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c5ba0 sub_1413c5ba0 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c5ba0(void *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 - 1;
    if (v1 != 1) {
        return v1;
    }
    v2 = a1 + 4;
    while (a2 != 0) {
        v3 = *(ptr_u *)v2;
        VCALL(v3, 2)(v3, *(uint64_u *)(v2 + 8), 1) /* likely */;
        v2 = v2 + 16;
        a2 = a2 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = VCALL(v4, 12)(v4, a1) /* likely */;
    return v5;
}
