/* sub_141574e10 @ 0x141574e10
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574e2a sub_141574e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141574e10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141574e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_141574e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e10_0) == 248, "");

struct s_141574e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141574e10 sub_141574e10 (40 bytes)
// likely: the result (heuristic)
void *sub_141574e10(struct s_141574e10_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_141574e40(a1->f0xf0_64, a2, a3, a4, a5);
    return a2;
}
