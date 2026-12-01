/* sub_14053d3d0 @ 0x14053d3d0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053d3e1 sub_140543de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be9738 slot 1, class_141be9a00 slot 1, class_141be9cc8 slot 1, class_141be9f90 slot 1, class_141bea258 slot 1, class_141bea520 slot 1, class_141bea7e8 slot 1, class_141beaab0 slot 1, … (17 in all)
 * vtable slots:
 *   slot 1 of 0x141be9738 vtable_141be9738 [code]
 *   slot 1 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 1 of 0x141be9cc8 vtable_141be9cc8 [code]
 *   slot 1 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 1 of 0x141bea258 vtable_141bea258 [code]
 *   slot 1 of 0x141bea520 vtable_141bea520 [code]
 *   slot 1 of 0x141bea7e8 vtable_141bea7e8 [code]
 *   slot 1 of 0x141beaab0 vtable_141beaab0 [code]
 *   slot 1 of 0x141bead78 vtable_141bead78 [code]
 *   slot 1 of 0x141beb040 vtable_141beb040 [code]
 *   slot 1 of 0x141beb308 vtable_141beb308 [code]
 *   slot 1 of 0x141beb5d0 vtable_141beb5d0 [code]
 *   slot 1 of 0x141beb898 vtable_141beb898 [code]
 *   slot 1 of 0x141bebb60 vtable_141bebb60 [code]
 *   slot 1 of 0x141bebe28 vtable_141bebe28 [code]
 *   slot 1 of 0x141bec0f0 vtable_141bec0f0 [code]
 * interface:
 *   signature: i8@rax sub_14053d3d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053d3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14053d3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d3d0_0) == 88, "");

struct s_14053d3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d3d0_32) == 136, "");

// 0x14053d3d0 sub_14053d3d0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14053d3d0(struct s_14053d3d0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140543de0();
    return v2;
}
