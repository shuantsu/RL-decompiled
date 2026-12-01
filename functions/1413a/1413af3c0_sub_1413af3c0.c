/* sub_1413af3c0 @ 0x1413af3c0
 * 47 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413af3d3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200f578 slot 4, class_14200f608 slot 4
 * vtable slots:
 *   slot 4 of 0x14200f578 vtable_14200f578 [code]
 *   slot 4 of 0x14200f608 vtable_14200f608 [code]
 * interface:
 *   signature: i64@rax sub_1413af3c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413af3c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af3c0_0) == 48, "");

struct s_1413af3c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af3c0_1) == 16, "");

// 0x1413af3c0 sub_1413af3c0 (47 bytes)
// likely: the result (heuristic)
struct s_1413af3c0_1 *sub_1413af3c0(struct s_1413af3c0_0 *a1, struct s_1413af3c0_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 5)(a1) /* likely */;
    v2 = a1->f0x28_64;
    a2->f0x8_64 = v1;
    a2->f0x0_64 = v2;
    return a2;
}
