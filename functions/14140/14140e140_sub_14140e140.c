/* sub_14140e140 @ 0x14140e140
 * 37 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140e15b sub_1413d43f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d7f8 slot 1, class_142016d30 slot 1
 * vtable slots:
 *   slot 1 of 0x14200d7f8 vtable_14200d7f8 [code]
 *   slot 1 of 0x142016d30 vtable_142016d30 [code]
 * interface:
 *   signature: void sub_14140e140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

struct s_14140e140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e140_0) == 10, "");

// 0x14140e140 sub_14140e140 (37 bytes)
// likely: that there is no result (heuristic)
void sub_14140e140(struct s_14140e140_0 *a1, struct s_14145f830_1 *a2)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0x40000;
    sub_1413d43f0(a2, a1->f0x8_16, &shadow_0);
    return;
}
