/* sub_14084b360 @ 0x14084b360
 * 286 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fef58 g_1424fef58 read|write|addr|indexed 8
 *   0x1424fef60 g_1424fef60 read|write 8
 *   0x1424fef68 g_1424fef68 read|write 4
 *   0x1424fef70 g_1424fef70 read|write 8
 *   0x1424fef78 g_1424fef78 read|write 8
 * interface:
 *   signature: i32@rax sub_14084b360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041b8e0_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14084b360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14084b360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b360_0) == 24, "");

struct s_14084b360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b360_32) == 48, "");

// 0x14084b360 sub_14084b360 (286 bytes)
// likely: the result (heuristic)
int32_t sub_14084b360(struct s_14084b360_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3, v7, v10, v11;
    struct s_14084b360_32 *v6, *v12;
    uint128_t v13;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_1424fef68;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint64_u *)g_1424fef58;
        v3 = *(uint64_u *)&g_1424fef60;
        v4 = v1;
    } else {
        v5 = v1 | 1;
        *(uint32_u *)&g_1424fef68 = v5;
        *(uint64_u *)g_1424fef58 = 0x210000000004;
        *(uint64_u *)&g_1424fef60 = 0;
        v2 = 0x210000000004;
        v3 = 0;
        v4 = v5;
    }
    v6 = (struct s_14084b360_32 *)a1->f0x10_64;
    *(uint64_u *)local_18 = v6->f0x20_64 & v2;
    *(uint64_u *)&local_18[8] = v6->f0x28_64 & v3;
    v7 = 0;
    v8 = 0;
    do {
        if (*(uint64_u *)(g_1424fef58 + v7) != *(uint64_u *)(local_18 + v7)) {
            return 1;
        }
        v9 = v8 + 1;
        v7 = v7 + 8;
        v8 = v9;
    } while (v8 < 2);
    if (((uint8_t)v4 & 2) != 0) {
        v10 = *(uint64_u *)&g_1424fef70;
        v11 = *(uint64_u *)&g_1424fef78;
    } else {
        *(uint32_u *)&g_1424fef68 = v4 | 2;
        *(uint64_u *)&g_1424fef78 = 0x100809d198;
        *(uint64_u *)&g_1424fef70 = 0;
        v10 = 0;
        v11 = 0x100809d198;
    }
    v12 = (struct s_14084b360_32 *)a1->f0x10_64;
    *(uint64_u *)local_18 = v12->f0x20_64 & v10;
    *(uint64_u *)&local_18[8] = v12->f0x28_64 & v11;
    v13 = *(uint128_u *)local_18;
    return ((uint64_t)v13 | (uint64_t)v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0;
}
