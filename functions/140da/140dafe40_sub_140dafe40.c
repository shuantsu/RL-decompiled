/* sub_140dafe40 @ 0x140dafe40
 * 645 bytes, 25 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dafef4 sub_140324c10
 *   0x140daff15 sub_1402db370
 *   0x140daff97 sub_1402d86e0
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140dafe40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dafe40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafe40_0) == 76, "");

struct s_140dafe40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafe40_32) == 28, "");

// 0x140dafe40 sub_140dafe40 (645 bytes)
// likely: the result (heuristic)
int32_t sub_140dafe40(struct s_140dafe40_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3, v7, v8, v9, v11, v12, v13, v27;
    uint32_t v2, v6;
    uint64_t v4, v5, v10, v15, v17, v18, v28, v29;
    void *v14, *v16, *v20;
    uint128_t v19, v21, v22, v23, v24, v25, v26;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_12c[8];
    uint8_t local_118[8];
    uint64_t local_110;

    if (a2 < 4) {
        v1 = 1;
    } else {
        v2 = a2 >> 1;
        v1 = (uint32_t)1 << ((uint8_t)(~((int32_t)(0x7c000000 - ((31 - clz32(v2 + 8)) << 26)) >> 31) & (32 - clz32(v2 + 7))) & 0x1f);
    }
    if ((int32_t)a2 < 1) {
        return 0;
    }
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        if (v3 >= v1 && (v3 <= v1 || a3 == 0)) {
            return 0;
        }
    }
    v4 = (uint64_t)a1 + 56;
    a1->f0x48_32 = v1;
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        a1->f0x40_64 = sub_140324c10(v5, 0, 8) /* likely */;
    }
    v6 = a1->f0x48_32;
    if (v6 == 0) {
        return 1;
    }
    sub_1402db370(v4, 0, v6, 4);
    v7 = a1->f0x48_32;
    if (v7 >= 1) {
        v8 = v7;
        v9 = 0;
        do {
            v10 = a1->f0x40_64;
            v11 = v9 + 1;
            *(uint32_u *)(((v10 == 0 ? v4 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
            v12 = a1->f0x48_32;
            v8 = v12;
            v9 = v11;
        } while (v9 < v8);
    }
    local_148 = (uint64_t)a1;
    local_140 = 0;
    local_13c = 1;
    local_138 = (uint64_t)a1 + 16;
    local_130 = 0xffffffff;
    *(uint64_u *)local_12c = 0;
    if (a1->f0x28_32 == 0) {
        v13 = 0;
    L_b16:
        if (v13 < 0 || v13 >= *(int32_u *)(local_138 + 24)) {
            return 1;
        }
        v14 = (void *)((int64_t)v13 * 288 + *(uint64_u *)local_148);
        v15 = (uint64_t)local_118;
        v16 = v14;
        v17 = 2;
        do {
            v18 = v15 + 128;
            v19 = *(uint128_u *)(v16 + 16);
            v20 = v16 + 128;
            *(uint128_u *)v15 = *(uint128_u *)v16;
            v21 = *(uint128_u *)(v16 + 32);
            *(uint128_u *)(v15 + 16) = v19;
            v22 = *(uint128_u *)(v16 + 48);
            *(uint128_u *)(v15 + 32) = v21;
            v23 = *(uint128_u *)(v16 + 64);
            *(uint128_u *)(v15 + 48) = v22;
            v24 = *(uint128_u *)(v16 + 80);
            *(uint128_u *)(v15 + 64) = v23;
            v25 = *(uint128_u *)(v16 + 96);
            *(uint128_u *)(v15 + 80) = v24;
            v26 = *(uint128_u *)(v16 + 112);
            *(uint128_u *)(v15 + 96) = v25;
            *(uint128_u *)(v15 + 112) = v26;
            v15 = v18;
            v16 = v20;
            v17 = v17 - 1;
        } while (v17 != 0);
        *(uint128_u *)v18 = *(uint128_u *)v20;
        v27 = (uint32_t)(local_110 >> 32) & (a1->f0x48_32 - 1);
        *(uint32_u *)(v14 + 284) = v27;
        v28 = a1->f0x40_64;
        *(uint32_u *)(v14 + 280) = *(uint32_u *)(((v28 == 0 ? v4 : 0) | v28) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v27) << 2));
        v29 = a1->f0x40_64;
        *(uint32_u *)(((v29 == 0 ? v4 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v27) << 2)) = v13;
        local_130 = local_130 & ~local_13c;
    }
    sub_1402d86e0(&local_140);
    v13 = *(uint32_u *)local_12c;
    goto L_b16;
}
