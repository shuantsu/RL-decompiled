/* sub_140e3fac0 @ 0x140e3fac0
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3face sub_1403e2db0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e65390 slot 80, class_141e65668 slot 80
 * vtable slots:
 *   slot 80 of 0x141e65390 vtable_141e65390 [code]
 *   slot 80 of 0x141e65668 vtable_141e65668 [code]
 * interface:
 *   signature: void sub_140e3fac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3fac0 sub_140e3fac0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_140e3fac0(void *a1)
{
    struct s_1403e2db0_0 *v1;
    void *v2;
    uint8_t local_18[16];

    v1 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
    v2 = *(ptr_u *)a1;
    *(uint128_u *)(a1 + 160) = *(uint128_u *)v1;
    VTCALL(v2, 81)(a1) /* likely */; return;
}
