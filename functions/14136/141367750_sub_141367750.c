/* sub_141367750 @ 0x141367750
 * 26 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14136d680
 *   sub_14136d1b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141367750(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141367750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367750_0) == 81, "");

struct s_14136d1b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141367750 sub_141367750 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141367750(struct s_141367750_0 *a1, uint64_t a2, void *a3)
{
    if (a1->f0x50_8 == 0) {
        sub_14136d1b0(*(uint64_u *)a3); return;
    }
    sub_14136d680(*(uint64_u *)a3, (void *)a1 + 16); return;
}
