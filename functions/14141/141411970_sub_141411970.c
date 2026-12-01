/* sub_141411970 @ 0x141411970
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411984 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142014020 slot 7, class_142014ad8 slot 5
 * vtable slots:
 *   slot 7 of 0x142014020 vtable_142014020 [code]
 *   slot 5 of 0x142014ad8 vtable_142014ad8 [code]
 * interface:
 *   signature: i64@rax sub_141411970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142014020::vf8 at 0x141411aaf, through class_142014020::vf7
 */
struct s_141411970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141411970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411970_0) == 40, "");

struct s_141411970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411970_32) == 24, "");

// 0x141411970 sub_141411970 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_141411970(struct s_141411970_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a1->f0x20_64 + 16);
    VCALL(v1, 5)(v1) /* likely */;
    return a2;
}
