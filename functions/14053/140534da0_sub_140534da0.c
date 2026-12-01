/* sub_140534da0 @ 0x140534da0
 * 508 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140534f28 sub_1402d7bd0
 *   0x140534f4d sub_140542780
 *   0x140534f80 sub_140541280
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f6790 g_1424f6790 read 16
 *   0x1424f67a0 g_1424f67a0 read 16
 * interface:
 *   signature: i64@rax sub_140534da0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140534da0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140534da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[6392];
    uint64_t f0x1920_64;
    uint8_t _pad_0x1928[8];
    uint32_t f0x1930_32;
    uint32_t f0x1934_32;
    uint8_t _pad_0x1938[8];
    uint64_t f0x1940_64; /* struct s_140534da0_32 * */
    uint32_t f0x1948_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534da0_0) == 6476, "");

struct s_140534da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534da0_32) == 12, "");

// 0x140534da0 sub_140534da0 (508 bytes)
// likely: the result (heuristic)
uint64_t sub_140534da0(struct s_140534da0_0 *a1)
{
    uint64_t v1, v24, v25;
    int32_t v2, v5, v16, v21;
    struct s_140534da0_32 *v3;
    uint32_t v4, v12, v15, v18, v26, v27;
    void *v6, *v10, *v17, *v23;
    uint128_t v7, v8, v9, v11, v13, v19, v22;
    uint8_t v14, v20;
    uint8_t local_68[16];
    uint128_t local_38;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)ret_addr;
    for (;;) {
        v2 = a1->f0x1948_32;
        v3 = (struct s_140534da0_32 *)a1->f0x1940_64;
        if (v2 < 0) {
            v4 = v2;
        } else {
            v5 = v3->f0x8_32;
            if (v2 >= v5) {
                v4 = v2;
            } else {
                v6 = (void *)v3->f0x0_64;
                v7 = *(uint128_u *)&g_1424f6790;
                v8 = *(uint128_u *)a1;
                v9 = *(uint128_u *)((void *)a1 + 16);
                v10 = v6 + (int64_t)v2 * 36;
                v11 = *(uint128_u *)&g_1424f67a0;
                v12 = *(uint32_u *)(v10 + 12);
                v13 = v_fcmp_olt32x4(v_fadd32x4((((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12))) & v7, v9), v_fsub32x4(v7 & *(uint128_u *)v10, v8) & v11);
                v14 = ((uint8_t)((int128_t)v13 < 0) << 3) | (((uint8_t)((v13 >> 95) & 1) << 2) | (((uint8_t)((v13 >> 63) & 1) << 1) | ((v13 >> 31) & 1)));
                if (v14 == 0) {
                    v4 = v2;
                    v1 = v14;
                    break;
                }
                v15 = v2;
                for (;;) {
                    v1 = v15;
                    v16 = v15 + 1;
                    if (v16 < 0 || v16 >= v5) {
                        v4 = v16;
                        break;
                    }
                    v17 = v6 + (v1 + 1) * 36;
                    v18 = *(uint32_u *)(v17 + 12);
                    v19 = v_fcmp_olt32x4(v_fadd32x4((((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18))) & v7, v9), v_fsub32x4(*(uint128_u *)v17 & v7, v8) & v11);
                    v20 = ((uint8_t)((int128_t)v19 < 0) << 3) | (((uint8_t)((v19 >> 95) & 1) << 2) | (((uint8_t)((v19 >> 63) & 1) << 1) | ((v19 >> 31) & 1)));
                    if (v20 == 0) {
                        v4 = v16;
                        v1 = v20;
                        goto break_b8;
                    }
                    v15 = v16;
                }
            }
        }
        v21 = a1->f0x1930_32;
        if (v21 == 0) {
            *(uint64_u *)local_68 = 0;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)local_68;
            v22 = local_38;
            *(uint64_u *)((void *)a1 + 48) = 0;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 64) = 0;
            *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
            *(uint128_u *)((void *)a1 + 80) = v22;
        } else {
            v23 = (void *)a1 + 96;
            v24 = a1->f0x1920_64;
            v25 = ((v24 == 0 ? (uint64_t)v23 : 0) | v24) + ((int64_t)v21 << 6);
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)(v25 - 64);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v25 - 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(v25 - 32);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)(v25 - 16);
            v26 = a1->f0x1930_32 - 1;
            a1->f0x1930_32 = v26;
            if (v26 > 99) {
                v1 = sub_1402d7bd0(v26, a1->f0x1934_32, 64);
            } else {
                v1 = 99;
            }
            if ((uint32_t)v1 != a1->f0x1934_32) {
                v27 = a1->f0x1930_32;
                a1->f0x1934_32 = v1;
                v1 = sub_140542780(v23, v27, (uint32_t)v1, 64);
            }
        }
        if (a1->f0x20_64 == 0) break;
        sub_140541280(a1);
        v1 = a1->f0x20_64;
        a1->f0x1940_64 = v1;
        a1->f0x1948_32 = 0;
    }
break_b8:
    a1->f0x1940_64 = (uint64_t)v3;
    a1->f0x1948_32 = v4;
    return v1;
}
