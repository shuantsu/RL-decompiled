/* sub_14164ea00 @ 0x14164ea00
 * 19 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14164e8e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14164ea00(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164ea00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* struct s_14164ea00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ea00_0) == 352, "");

struct s_14164ea00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14164e8e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ea00_32) == 288, "");

struct s_14164e8e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14164ea00 sub_14164ea00 (19 bytes)
// likely: that there is no result (heuristic)
void sub_14164ea00(struct s_14164ea00_0 *a1)
{
    sub_14164e8e0(*(uint64_u *)(a1->f0x158_64 + 280)); return;
}
