/* sub_14007cc8d @ 0x14007cc8d
 * 321 bytes, 5 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce34 g_14255ce34 read 8
 * interface:
 *   signature: i32@rax sub_14007cc8d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14007cc8d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14007cc8d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cc8d_0) == 72, "");

struct s_14007cc8d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cc8d_1) == 16, "");

struct s_14007cc8d_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cc8d_2) == 16, "");

// 0x14007cc8d sub_14007cc8d (321 bytes)
// likely: the result (heuristic)
int32_t sub_14007cc8d(struct s_14007cc8d_0 *a1, struct s_14007cc8d_1 *a2, struct s_14007cc8d_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_14255ce34;
        if (((v2 >> 32) & 0x80210000) == 0x80210000) {
            v3 = a2->f0x0_64;
            v4 = a2->f0x8_64 & 0xffffffc0ffffffc;
            a1->f0x28_64 = v3 & 0xffc0fffffff;
            v5 = (uint64_t)((((uint128_t)v4 << 64) | (v3 & 0xffffffc0fffffff)) >> 44) & 0xfffffffffff;
            v6 = v4 >> 24;
            a1->f0x30_64 = v5;
            a1->f0x38_64 = v6;
            a1->f0x18_64 = v5 * 20;
            a1->f0x20_64 = v6 * 20;
            a1->f0x40_64 = 0xffffffffffffffff;
            a3->f0x0_64 = (uint64_t)sub_14007f140;
            a3->f0x8_64 = (uint64_t)sub_140080140;
            return 1;
        }
        v7 = a2->f0x8_64 & 0xffffffc0ffffffc;
        a1->f0x18_64 = a2->f0x0_64 & 0xffffffc0fffffff;
        a1->f0x20_64 = v7;
        a3->f0x0_64 = (v2 >> 37) & 1 ? (uint64_t)sub_14007ddc0 : ((v2 >> 28) & 1 ? (uint64_t)sub_14007d140 : (uint64_t)sub_14007cd40);
        a3->f0x8_64 = (v2 >> 28) & 1 ? (uint64_t)sub_14007dd00 : (uint64_t)sub_14007ce60;
        v1 = 1;
    }
    return v1;
}
