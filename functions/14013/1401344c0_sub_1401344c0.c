/* sub_1401344c0 @ 0x1401344c0
 * 165 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140134570
 * calls:
 *   0x1401344e3 sub_1400fcc30
 *   0x14013450f (indirect)
 *   0x14013451c (indirect)
 *   0x140134528 class_141fff7e0::vf2
 *   0x140134538 (indirect)
 *   0x140134545 (indirect)
 *   0x14013454c sub_1400fcd20
 *   0x140134555 sub_1400feb60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401344c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401344c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401344c0_0) == 16, "");

// 0x1401344c0 sub_1401344c0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1401344c0(struct s_1401344c0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint128_t local_78;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1400fcc30(&local_78, a2, 48);
    local_78 = u128(0x141ffff60, 0x141fffdf0);
    v1 = (void *)VCALL(a1, 4)(a1, u128(0x141ffff60, 0x141fffdf0)) /* likely */;
    VCALL(v1, 2)(v1, &local_78) /* likely */;
    class_141fff7e0__vf2((struct class_141fff7e0 *)((uint64_t)a1 + 32), &local_78);
    v2 = (void *)VCALL(&a1->f0x8_64, 1)((void *)a1 + 8) /* likely */;
    VCALL(v2, 2)(v2, &local_78) /* likely */;
    sub_1400fcd20(&local_78);
    sub_1400feb60(&local_78);
    return;
}
