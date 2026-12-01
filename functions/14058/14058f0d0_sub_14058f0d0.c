/* sub_14058f0d0 @ 0x14058f0d0
 * 265 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c2078 g_1422c2078 read 4
 * interface:
 *   signature: i32@rax sub_14058f0d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058f0d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14058f0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14058f0d0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f0d0_1) == 12, "");

struct s_14058f0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f0d0_0) == 364, "");

struct s_14058f0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14058f0d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f0d0_32) == 32, "");

struct s_14058f0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f0d0_33) == 240, "");

struct s_14058f0d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f0d0_34) == 348, "");

struct s_14058f0d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f0d0_35) == 556, "");

// 0x14058f0d0 sub_14058f0d0 (265 bytes)
// likely: the result (heuristic)
int32_t sub_14058f0d0(struct s_14058f0d0_0 *a1, struct s_14058f0d0_1 *a2)
{
    int32_t v1, v6, v7, v9, v11, v12, v13, v14, v17, v19;
    bool v2;
    uint32_t v3, v10, v15, v16;
    void *v4, *v8;
    uint64_t v5, v18;

    v1 = a2->f0x8_32;
    v2 = v1 < 1;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (void *)(a2->f0x0_64 + 24);
        v3 = 0;
        v5 = v1;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)v4 + 236);
            v3 = (int32_t)v3 >= v6 ? v3 : (uint32_t)v6;
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if ((int32_t)a1->f0x164_32 >= 1 && (int32_t)a1->f0x168_32 >= 1) {
        return v3;
    }
    v7 = *(uint32_u *)&g_1422c2078;
    v8 = (void *)(a2->f0x0_64 + 24);
    v9 = a1->f0x160_32;
    v10 = *(uint32_u *)(*(uint64_u *)v8 + 344);
    v11 = v10 - v3;
    v12 = v11 <= v7 ? v11 : v7;
    v13 = v12 < 2 ? 1 : v12;
    if (v9 < 1) {
        v14 = v13;
    } else {
        v15 = v9 - 1;
        if (v9 != 1) {
            v16 = 31 - (uint32_t)(v9 == 1 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = ((32 - v16) & ~((int32_t)(0x7c000000 - ((uint32_t)(v9 == 0 ? 1 : (uint64_t)(31 - clz32((uint32_t)v9))) << 26)) >> 31)) + 1;
        v14 = v13 <= v17 ? v13 : v17;
    }
    if (!v2) {
        v18 = v1;
        do {
            v19 = *(uint32_u *)(*(uint64_u *)v8 + 552);
            v14 = v14 <= v19 ? v14 : v19;
            v8 = v8 + 32;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    return v10 - v14;
}
