/* sub_1403481f0 @ 0x1403481f0
 * 353 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403482a4 sub_140324c10
 *   0x1403482be sub_140324e20
 *   0x1403482d6 sub_140324820
 *   0x1403482ef sub_140324820
 *   0x140348311 sub_140324c10
 *   0x140348330 memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1403481f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1403481f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403481f0_1) == 16, "");

struct s_1403481f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403481f0_0) == 16, "");

// 0x1403481f0 sub_1403481f0 (353 bytes)
// likely: the result (heuristic)
struct s_1403481f0_1 *sub_1403481f0(struct s_1403481f0_0 *a1, struct s_1403481f0_1 *a2)
{
    uint32_t v1, v5;
    bool v2;
    int32_t v3, v4, v9, v12, v16, v18;
    void *v6;
    int64_t v7;
    uint16_t v8;
    uint64_t v10, v11, v13, v14, v15, v17;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    v3 = v2 ? 0 : v1 - 1;
    v4 = v3 - 1;
    if (v4 < 0) {
        v5 = v4;
    } else {
        v6 = (void *)(a1->f0x0_64 + ((int64_t)v4 << 1));
        v5 = v4;
        v7 = v4;
        do {
            v8 = *(uint16_u *)v6;
            if (v8 != 32 && v8 != 9) break;
            v5 = v5 - 1;
            v7 = v7 - 1;
            v6 = v6 - 2;
        } while (v7 > -1);
    }
    v9 = v5 + 1;
    if (v2) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = a1->f0x0_64;
    }
    if (v9 > -1) {
        v11 = (uint32_t)(v9 < v3 ? v9 : v3);
    } else {
        v11 = 0;
    }
    v12 = (uint32_t)v11 == 0 ? 0 : (uint32_t)(v11 + 1);
    local_30 = 0;
    local_28 = v12;
    local_24 = v12;
    if (v12 < 1) {
        v13 = 0;
        v14 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_30 = v13;
        v14 = v13;
    }
    if (v12 != 0) {
        sub_140324e20(v13, v10, (uint32_t)v12) /* likely */;
    }
    if ((void *)a1 != &local_30) {
        v15 = a1->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a1->f0x0_64 = v14;
        a1->f0x8_32 = v12;
        a1->f0xc_32 = v12;
        v14 = 0;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v16 = a1->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v16;
    a2->f0xc_32 = v16;
    if (v16 < 1) {
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        a2->f0x0_64 = v17;
    }
    v18 = a2->f0x8_32;
    if (v18 != 0) {
        memcpy(v17, a1->f0x0_64, (int64_t)v18 << 1) /* likely */;
    }
    return a2;
}
