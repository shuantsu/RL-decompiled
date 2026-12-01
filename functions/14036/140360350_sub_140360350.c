/* sub_140360350 @ 0x140360350
 * 113 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140360377 sub_1403c4d50
 *   0x14036039e sub_140396550
 *   0x1403603b5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b61340 u"State function '%s' called while not in declared state."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140360350(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360350_1) == 48, "");

struct s_140360350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360350_32) == 12, "");

// 0x140360350 sub_140360350 (113 bytes)
// likely: the result (heuristic)
uint64_t sub_140360350(uint64_t a1, struct s_140360350_1 *a2)
{
    void *v1;
    struct s_140360350_32 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = *(uint64_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    v2 = (struct s_140360350_32 *)sub_1403c4d50(&shadow_1, &local_18);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(a2, 769, u"State function '%s' called while not in declared state.", v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140324820(v4) /* likely */;
    }
    return v5;
}
