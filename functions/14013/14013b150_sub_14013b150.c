/* sub_14013b150 @ 0x14013b150
 * 621 bytes, 7 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013b18a sub_1400c49b0
 *   0x14013b19c sub_140092130
 *   0x14013b1bd memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006d30 g_142006d30 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14013b150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013b150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b150_1) == 32, "");

struct s_14013b150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b150_0) == 32, "");

// 0x14013b150 sub_14013b150 (621 bytes)
// likely: the result (heuristic)
struct s_14013b150_1 *sub_14013b150(struct s_14013b150_0 *a1, struct s_14013b150_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25;
    void *v5, *v9, *v10, *v18;
    uint32_t v8;

    v1 = a1->f0x10_64 << 1;
    a2->f0x8_64 = 0x1fffffffffffffff;
    v2 = v1 & 0x3fffffffffffffe;
    a2->f0x10_64 = v2;
    sub_1400c49b0(v2);
    if (v2 == 0) {
        a2->f0x18_64 = 0;
        if (a1->f0x10_64 == 0) {
            return a2;
        }
        v3 = 0;
    } else {
        v4 = v2 << 3;
        v3 = sub_140092130(v4) /* likely */;
        a2->f0x18_64 = v3;
        *(uint64_u *)v3 = 0;
        memset(v3 + 8, 0, v4 - 8) /* likely */;
        if (a1->f0x10_64 == 0) {
            return a2;
        }
    }
    v5 = (void *)a1->f0x18_64;
    v6 = 1;
    v7 = 0;
    v8 = 1;
    for (;;) {
        v9 = v5 + (v7 << 3);
        v10 = (void *)(v3 + ((uint64_t)(uint32_t)(v6 - 1) << 3));
        v11 = *(uint64_u *)v10 | *(uint64_u *)(g_142006d30 + ((uint64_t)((uint32_t)*(uint64_u *)v9 & 0xf) << 3));
        *(uint64_u *)v10 = v11;
        v12 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 1) & 0x78)) << 8) | v11;
        *(uint64_u *)v10 = v12;
        v13 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 5) & 0x78)) << 16) | v12;
        *(uint64_u *)v10 = v13;
        v14 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 9) & 0x78)) << 24) | v13;
        *(uint64_u *)v10 = v14;
        v15 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 13) & 0x78)) << 32) | v14;
        *(uint64_u *)v10 = v15;
        v16 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 17) & 0x78)) << 40) | v15;
        *(uint64_u *)v10 = v16;
        v17 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 21) & 0x78)) << 48) | v16;
        *(uint64_u *)v10 = v17;
        *(uint64_u *)v10 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 25) & 0x78)) << 56) | v17;
        v18 = (void *)(v3 + ((uint64_t)(uint32_t)v6 << 3));
        v19 = *(uint64_u *)v18 | *(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 29) & 0x78));
        *(uint64_u *)v18 = v19;
        v20 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 33) & 0x78)) << 8) | v19;
        *(uint64_u *)v18 = v20;
        v21 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 37) & 0x78)) << 16) | v20;
        *(uint64_u *)v18 = v21;
        v22 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 41) & 0x78)) << 24) | v21;
        *(uint64_u *)v18 = v22;
        v23 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 45) & 0x78)) << 32) | v22;
        *(uint64_u *)v18 = v23;
        v24 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 49) & 0x78)) << 40) | v23;
        *(uint64_u *)v18 = v24;
        v25 = (*(uint64_u *)(g_142006d30 + ((uint32_t)(*(uint64_u *)v9 >> 53) & 0x78)) << 48) | v24;
        *(uint64_u *)v18 = v25;
        *(uint64_u *)v18 = (*(uint64_u *)(g_142006d30 + (*(uint64_u *)v9 >> 60 << 3)) << 56) | v25;
        v7 = v8;
        if (a1->f0x10_64 <= v7) {
            return a2;
        }
        v6 = (uint32_t)v6 + 2;
        v8 = v8 + 1;
    }
}
