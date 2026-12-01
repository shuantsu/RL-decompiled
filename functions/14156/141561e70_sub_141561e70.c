/* sub_141561e70 @ 0x141561e70
 * 115 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561e86 sub_141626760
 *   0x141561eaf sub_141650600
 *   0x141561eb6 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141561e70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561e70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561e70_2) == 4, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

// 0x141561e70 sub_141561e70 (115 bytes)
// likely: the result (heuristic)
int8_t sub_141561e70(uint64_t a1, struct s_141626760_0 *a2, struct s_141561e70_2 *a3)
{
    uint32_t v1, v2;
    uint32_t local_28;
    uint8_t local_20[16];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_141626760(a2, shadow_3, &local_28) == 0) {
        return 0;
    }
    v1 = a3->f0x0_32;
    v2 = local_28;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a3);
        } else {
            sub_141650600(a3);
        }
    }
    a3->f0x0_32 = a3->f0x0_32 & 0xffffffe3;
    a3->f0x0_32 = a3->f0x0_32 | 3;
    *(uint32_u *)local_20 = v2;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)local_20;
    return 1;
}
