/* sub_14186c8e0 @ 0x14186c8e0
 * 63 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c8f5 sub_1417eaf30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186c8e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186c8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14186c8e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c8e0_0) == 464, "");

struct s_14186c8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c8e0_32) == 456, "");

// 0x14186c8e0 sub_14186c8e0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_14186c8e0(struct s_14186c8e0_0 *a1)
{
    struct s_14186c8e0_32 *v1, *v2;

    v1 = (struct s_14186c8e0_32 *)a1->f0x1c8_64;
    if ((void *)a1 != v1) {
        a1->f0x1c8_64 = sub_1417eaf30(v1);
    }
    v2 = (struct s_14186c8e0_32 *)a1->f0x1c8_64;
    if (v2->f0x1c0_64 != 0) {
        v2->f0x1bc_32 = v2->f0x1bc_32 | 2;
    }
    return;
}
