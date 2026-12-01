/* sub_1413e4400 @ 0x1413e4400
 * 23 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413840d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420119b0 slot 5, class_142014b98 slot 5
 * vtable slots:
 *   slot 5 of 0x1420119b0 vtable_1420119b0 [code]
 *   slot 5 of 0x142014b98 vtable_142014b98 [code]
 * interface:
 *   signature: void sub_1413e4400(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e4400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4400_0) == 80, "");

struct s_1413840d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e4400 sub_1413e4400 (23 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4400(struct s_1413e4400_0 *a1, uint64_t a2, struct s_1413840d0_0 *a3)
{
    sub_1413840d0(a3, a1->f0x48_64 + (uint64_t)(uint32_t)(a2 - 1) * 40); return;
}
