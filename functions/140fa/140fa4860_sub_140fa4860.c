/* sub_140fa4860 @ 0x140fa4860
 * 48 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4886 sub_140fa39b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f172f8 slot 1, class_141f1b960 slot 1, class_141f1bd18 slot 1, class_141f1dac0 slot 1, class_141f1dba0 slot 1, class_141f1f458 slot 1, class_141f21c18 slot 1, class_142070668 slot 1
 * vtable slots:
 *   slot 1 of 0x141f172f8 vtable_141f172f8 [code]
 *   slot 1 of 0x141f1b960 vtable_141f1b960 [code]
 *   slot 1 of 0x141f1bd18 vtable_141f1bd18 [code]
 *   slot 1 of 0x141f1dac0 vtable_141f1dac0 [code]
 *   slot 1 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 1 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 1 of 0x141f21c88 vtable_141f21c88 [code]
 *   slot 1 of 0x1420706f8 vtable_1420706f8 [code]
 * interface:
 *   signature: void sub_140fa4860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa4860 sub_140fa4860 (48 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4860(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a5;
    local_18 = (uint64_t)a1;
    v2 = *(uint32_u *)a4;
    local_10 = *(uint32_u *)v1;
    local_c = v2;
    sub_140fa39b0(a1 + 88, a2, &local_18);
    return;
}
