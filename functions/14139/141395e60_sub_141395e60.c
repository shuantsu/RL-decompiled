/* sub_141395e60 @ 0x141395e60
 * 136 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395e97 sub_141407750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141395e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141395e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395e60_0) == 576, "");

struct s_141407750_1; /* likely: accessed elsewhere (types.h) */

struct s_141395e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395e60_32) == 24, "");

// 0x141395e60 sub_141395e60 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_141395e60(struct s_141395e60_0 *a1, struct s_141407750_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5;
    struct s_141395e60_32 *v3;
    uint8_t local_48[48];
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 > 2047) {
        return 0;
    }
    v1 = (a4 + 15) & 0xfffffffffffffff0;
    v2 = sub_141407750((void *)a1 + 24, a2, a3, v1, &shadow_3, local_48);
    if (v2 != 0) {
        v3 = (struct s_141395e60_32 *)a5;
        v4 = local_18;
        v3->f0x10_64 = v1;
        v5 = v1 - shadow_3;
        v3->f0x0_64 = v4;
        v3->f0x8_64 = 0;
        a1->f0x238_64 = a1->f0x238_64 + v5;
    }
    return v2;
}
