/* sub_1403544b0 @ 0x1403544b0
 * 130 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403544e5 (indirect)
 *   0x1403544ef sub_14031b9c0
 *   0x14035450a sub_1402e3790
 *   0x140354521 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1403544b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e3790_0; /* likely: accessed elsewhere (types.h) */

struct s_1403544b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403544b0_1) == 48, "");

struct s_1403544b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403544b0_32) == 12, "");

// 0x1403544b0 sub_1403544b0 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_1403544b0(uint64_t a1, struct s_1403544b0_1 *a2, struct s_1402e3790_0 *a3)
{
    void *v1, *v2, *v4;
    struct s_1403544b0_32 *v3;
    uint64_t v5, v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_1403544b0_32 *)sub_14031b9c0(a2, &local_18);
    if (v3->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)v3->f0x0_64;
    }
    sub_1402e3790(a3, v4);
    local_10 = 0;
    v5 = local_18;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = sub_140324820(v5) /* likely */;
    }
    return v6;
}
