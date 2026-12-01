/* sub_141367790 @ 0x141367790
 * 26 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14136d740
 *   sub_14136d260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141367790(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141367790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367790_0) == 65, "");

struct s_14136d260_0; /* likely: accessed elsewhere (types.h) */

// 0x141367790 sub_141367790 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141367790(struct s_141367790_0 *a1, uint64_t a2, void *a3)
{
    if (a1->f0x40_8 == 0) {
        sub_14136d260(*(uint64_u *)a3); return;
    }
    sub_14136d740(*(uint64_u *)a3, (void *)a1 + 16); return;
}
