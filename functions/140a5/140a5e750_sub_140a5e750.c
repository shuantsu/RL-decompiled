/* sub_140a5e750 @ 0x140a5e750
 * 585 bytes, 12 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5e772 sub_140324c10
 *   0x140a5e793 sub_1402db370
 *   0x140a5e816 sub_1402d86e0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a5e750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4c260_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140a5e750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e750_0) == 76, "");

struct s_140a5e750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e750_32) == 28, "");

// 0x140a5e750 sub_140a5e750 (585 bytes)
// likely: that there is no result (heuristic)
void sub_140a5e750(struct s_140a5e750_0 *a1)
{
    uint64_t v1, v2, v7, v11, v30, v31;
    uint32_t v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    int32_t v4, v5, v6, v8, v9, v10, v29;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = (uint64_t)a1 + 56;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        a1->f0x40_64 = sub_140324c10(v2, 0, 8) /* likely */;
    }
    v3 = a1->f0x48_32;
    if (v3 == 0) {
        return;
    }
    sub_1402db370(v1, 0, v3, 4);
    v4 = a1->f0x48_32;
    if (v4 >= 1) {
        v5 = v4;
        v6 = 0;
        do {
            v7 = a1->f0x40_64;
            v8 = v6 + 1;
            *(uint32_u *)(((v7 == 0 ? v1 : 0) | v7) + ((((int64_t)v5 - 1) & v6) << 2)) = 0xffffffff;
            v9 = a1->f0x48_32;
            v5 = v9;
            v6 = v8;
        } while (v6 < v5);
    }
    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    local_28 = (uint64_t)a1 + 16;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x28_32 == 0) {
        v10 = 0;
    L_b8:
        if (v10 < 0) {
            return;
        }
        if (v10 >= *(int32_u *)(local_28 + 24)) {
            return;
        }
        v11 = *(uint64_u *)local_38 + (int64_t)v10 * 40;
        v12 = *(uint32_u *)v11;
        v13 = (v12 << 8) ^ (0x9e3779b9 - v12);
        v14 = -(v13 + v12) ^ (v13 >> 13);
        v15 = (v12 - v14 - v13) ^ (v14 >> 12);
        v16 = (v13 - v14 - v15) ^ (v15 << 16);
        v17 = (v14 - v16 - v15) ^ (v16 >> 5);
        v18 = (v15 - v17 - v16) ^ (v17 >> 3);
        v19 = (v16 - v18 - v17) ^ (v18 << 10);
        v20 = (v17 - v19 - v18) ^ (v19 >> 15);
        v21 = (*(uint32_u *)(v11 + 8) - v20) ^ (v20 >> 13);
        v22 = (0x9e3779b9 - v20 - v21) ^ (v21 << 8);
        v23 = (v20 - v22 - v21) ^ (v22 >> 13);
        v24 = (v21 - v23 - v22) ^ (v23 >> 12);
        v25 = (v22 - v24 - v23) ^ (v24 << 16);
        v26 = (v23 - v25 - v24) ^ (v25 >> 5);
        v27 = (v24 - v26 - v25) ^ (v26 >> 3);
        v28 = (v25 - v27 - v26) ^ (v27 << 10);
        v29 = ((v26 - v28 - v27) ^ (v28 >> 15)) & (a1->f0x48_32 - 1);
        *(uint32_u *)(v11 + 36) = v29;
        v30 = a1->f0x40_64;
        *(uint32_u *)(v11 + 32) = *(uint32_u *)(((v30 == 0 ? v1 : 0) | v30) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v29) << 2));
        v31 = a1->f0x40_64;
        *(uint32_u *)(((v31 == 0 ? v1 : 0) | v31) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v29) << 2)) = v10;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v10 = *(uint32_u *)local_1c;
    goto L_b8;
}
