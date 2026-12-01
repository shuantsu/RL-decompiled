/* sub_1403d7c40 @ 0x1403d7c40
 * 128 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7c83 (indirect)
 *   0x1403d7cb2 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b76d38 slot 88, class_141b770a8 slot 88
 * vtable slots:
 *   slot 88 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 88 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: i32@rax sub_1403d7c40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d7c40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7c40_1) == 84, "");

// 0x1403d7c40 sub_1403d7c40 (128 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1403d7c40(uint64_t a1, struct s_1403d7c40_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    int32_t v2, v3;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a4, 8) /* likely */;
        return 1;
    }
    v1 = a4 + 7;
    v2 = 7;
    do {
        VCALL(a2, 1)(a2, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return 1;
}
