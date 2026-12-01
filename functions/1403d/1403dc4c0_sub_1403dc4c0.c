/* sub_1403dc4c0 @ 0x1403dc4c0
 * 114 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc4ff (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b76d38 slot 87, class_141b770a8 slot 87
 * vtable slots:
 *   slot 87 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 87 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: void sub_1403dc4c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403dc4c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc4c0_1) == 84, "");

// 0x1403dc4c0 sub_1403dc4c0 (114 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1403dc4c0(uint64_t a1, struct s_1403dc4c0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    int32_t v2, v3;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a3, 8) /* likely */; return;
    }
    v1 = a3 + 7;
    v2 = 7;
    do {
        VCALL(a2, 1)(a2, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return;
}
