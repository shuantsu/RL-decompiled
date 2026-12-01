/* sub_14164baa0 @ 0x14164baa0
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164bac3 sub_1416519b0
 * tail calls:
 *   sub_141651930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164baa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164baa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141651930_0 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164baa0_0) == 160, "");

struct s_141651930_0; /* likely: accessed elsewhere (types.h) */

// 0x14164baa0 sub_14164baa0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_14164baa0(struct s_14164baa0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x98_64;
    v2 = *(uint64_u *)(a1->f0x90_64 + (v1 << 3) - 8);
    sub_1416519b0((void *)a1 + 144, v1 - 1);
    sub_141651930(a1->f0x28_64, v2); return;
}
