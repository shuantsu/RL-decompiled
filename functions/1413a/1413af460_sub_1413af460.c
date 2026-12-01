/* sub_1413af460 @ 0x1413af460
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200f578 slot 1, class_14200f608 slot 1
 * vtable slots:
 *   slot 1 of 0x14200f5f8 vtable_14200f5f8 [code]
 *   slot 1 of 0x14200f688 vtable_14200f688 [code]
 * interface:
 *   signature: i64@rax sub_1413af460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413af460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af460_0) == 24, "");

// 0x1413af460 sub_1413af460 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1413af460(struct s_1413af460_0 *a1, uint64_t a2)
{
    if (*(uint8_t *)((void *)a1 - 8) == 0) {
        return a2;
    }
    return memcpy(a2, a1->f0x10_64) /* likely */;
}
