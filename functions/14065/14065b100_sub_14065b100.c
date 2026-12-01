/* sub_14065b100 @ 0x14065b100
 * 92 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b118 (indirect)
 *   0x14065b137 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c53698 slot 82, class_141c53d78 slot 82
 * vtable slots:
 *   slot 82 of 0x141c53698 vtable_141c53698 [code]
 *   slot 82 of 0x141c53d78 vtable_141c53d78 [code]
 * interface:
 *   signature: i32@rax sub_14065b100(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065b100_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b100_2) == 24, "");

struct s_14065b100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b100_32) == 12, "");

struct s_14065b100_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b100_33) == 12, "");

// 0x14065b100 sub_14065b100 (92 bytes)
// likely: the result (heuristic)
int32_t sub_14065b100(void *a1, uint64_t a2, struct s_14065b100_2 *a3)
{
    struct s_14065b100_32 *v1;
    struct s_14065b100_33 *v2;
    uint8_t local_18[16];

    v1 = (struct s_14065b100_32 *)VCALL(a1, 86)(a1, local_18) /* likely */;
    a3->f0x0_64 = v1->f0x0_64;
    a3->f0x8_32 = v1->f0x8_32;
    v2 = (struct s_14065b100_33 *)VCALL(a1, 87)(a1, local_18) /* likely */;
    a3->f0xc_64 = v2->f0x0_64;
    a3->f0x14_32 = v2->f0x8_32;
    return 2;
}
