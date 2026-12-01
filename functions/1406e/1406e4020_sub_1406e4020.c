/* sub_1406e4020 @ 0x1406e4020
 * 243 bytes, 13 blocks, 59 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i64@rax sub_1406e4020(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e4020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406e4020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4020_0) == 428, "");

// 0x1406e4020 sub_1406e4020 (243 bytes)
// likely: the result (heuristic)
__regs_t sub_1406e4020(struct s_1406e4020_0 *a1)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v3, v6;
    int32_t v2, v5, v7, v16, v17;
    void *v4, *v11, *v14;
    int64_t v8, v15;
    uint128_t v9, v10, v12, v13;

    v1 = a1->f0x1a8_32;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 1;
    } else if (v1 < 8 || *(int32_u *)&g_1423a8898 < 2) {
        v2 = 0;
        v3 = 1;
    } else {
        v4 = (void *)a1->f0x1a0_64;
        v5 = v1 & 0x80000007;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = ((uint32_t)(v5 - 1) | 0xfffffff8) + 1;
        }
        v7 = v1 - v6;
        v8 = 0;
        v2 = 0;
        v9 = u128(0x100000001, 0x100000001);
        v10 = u128(0x100000001, 0x100000001);
        do {
            v11 = v4 + (v8 << 2);
            v2 = v2 + 8;
            v9 = v_smax32x4(v9, *(uint128_u *)v11);
            v8 = v8 + 8;
            v10 = v_smax32x4(v10, *(uint128_u *)(v11 + 16));
        } while (v8 < v7);
        v12 = v_smax32x4(v9, v10);
        v13 = v_smax32x4(v12, v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v3 = v_smax32x4(v13, v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
        rax = (uint32_t)v7;
    }
    if (v2 >= (int32_t)v1) {
        return __regs(/*rax*/ rax, /*xmm0*/ v_sitof32x4((uint128_t)v3));
    }
    v14 = (void *)a1->f0x1a0_64;
    v15 = v2;
    do {
        v16 = *(uint32_u *)(v14 + (v15 << 2));
        v17 = (int32_t)v3 >= v16 ? v3 : (uint32_t)v16;
        v15 = v15 + 1;
        v3 = v17;
    } while (v15 < (int32_t)v1);
    return __regs(/*rax*/ (uint32_t)v17, /*xmm0*/ v_sitof32x4((uint128_t)(uint32_t)v17));
}
