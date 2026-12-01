/* sub_14076b4d0 @ 0x14076b4d0
 * 51 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076b4ec sub_14076b150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14076b4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076b4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b4d0_0) == 116, "");

struct s_14076b150_1; /* likely: accessed elsewhere (types.h) */

struct s_14076b150_2; /* likely: accessed elsewhere (types.h) */

// 0x14076b4d0 sub_14076b4d0 (51 bytes)
// likely: the result (heuristic)
uint128_t sub_14076b4d0(struct s_14076b4d0_0 *a1, struct s_14076b150_1 *a2, struct s_14076b150_2 *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2;

    v1 = a5;
    if (a1->f0x70_32 == 0) {
        return 0xbf800000;
    }
    sub_14076b150(a1, a2, a3, a4, 0, v1, /*out xmm0*/ &v2);
    return v2;
}
