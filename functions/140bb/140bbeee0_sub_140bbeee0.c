/* sub_140bbeee0 @ 0x140bbeee0
 * 752 bytes, 28 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbef0d sub_140bbf1d0
 *   0x140bbf158 sub_140bc73b0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bbeee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbeee0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140bbeee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbeee0_0) == 76, "");

struct s_140bbeee0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[76];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbeee0_32) == 88, "");

// 0x140bbeee0 sub_140bbeee0 (752 bytes)
// likely: the result (heuristic)
void *sub_140bbeee0(struct s_140bbeee0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140bbeee0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v16, v20, v21, v25, v26, v28;
    int32_t v3, v11, v13, v18, v27, v29, v31;
    uint8_t v12;
    uint64_t v14, v15, v19, v23, v24, v30, v32, v33;
    void *v17, *v22;
    uint32_t local_38;
    uint64_t local_30;

    sub_140bbf1d0(a1, &local_38);
    v1 = (struct s_140bbeee0_32 *)local_30;
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a3;
        *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)(a3 + 16);
        *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)(a3 + 32);
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)(a3 + 48);
        *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)(a3 + 64);
        v1->f0x50_32 = 0xffffffff;
    }
    v2 = v1->f0x0_32;
    v3 = local_38;
    *(uint32_u *)a2 = v3;
    v4 = (v2 << 8) ^ (0x9e3779b9 - v2);
    v5 = -(v2 + v4) ^ (v4 >> 13);
    v6 = (v2 - v5 - v4) ^ (v5 >> 12);
    v7 = (v4 - v6 - v5) ^ (v6 << 16);
    v8 = (v5 - v7 - v6) ^ (v7 >> 5);
    v9 = (v6 - v8 - v7) ^ (v8 >> 3);
    v10 = (v7 - v9 - v8) ^ (v9 << 10);
    v11 = (v8 - v10 - v9) ^ (v10 >> 15);
    if (a1->f0x8_32 - a1->f0x34_32 == 1) {
        v12 = 0;
    } else {
        v13 = a1->f0x48_32;
        v14 = v1->f0x0_64;
        if (v13 == 0) {
            v12 = 0;
        } else {
            v15 = a1->f0x40_64;
            v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)a1 + 56 : 0) | v15) + ((((int64_t)v13 - 1) & v11) << 2));
            if (v16 == -1) {
                v12 = 0;
            } else {
                v17 = (void *)a1->f0x0_64;
                v18 = v16;
                for (;;) {
                    v19 = (int64_t)v18 * 88 + (uint64_t)v17;
                    if (*(uint64_u *)v19 == v14) break;
                    v20 = *(uint32_u *)(v19 + 80);
                    if (v20 == -1) {
                        v12 = 0;
                        goto L_b10;
                    }
                    v18 = v20;
                }
                v12 = v18 != -1;
                if (v18 != -1) {
                    *(uint128_u *)v19 = *(uint128_u *)v1;
                    *(uint128_u *)(v19 + 16) = *(uint128_u *)((void *)v1 + 16);
                    *(uint128_u *)(v19 + 32) = *(uint128_u *)((void *)v1 + 32);
                    *(uint128_u *)(v19 + 48) = *(uint128_u *)((void *)v1 + 48);
                    *(uint128_u *)(v19 + 64) = *(uint128_u *)((void *)v1 + 64);
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v21 = 0xffffffff;
                    } else {
                        v21 = a1->f0x30_32;
                    }
                    v22 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v18;
                    *(uint32_u *)(v22 + (int64_t)v3 * 88) = v21;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v3;
                    v23 = a1->f0x20_64;
                    v24 = ((v23 == 0 ? (uint64_t)a1 + 16 : 0) | v23) + ((int64_t)(v3 / 32) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & ~shl32(1, (uint8_t)((uint32_t)v3 & 0x1f));
                }
            }
        }
    }
L_b10:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v12;
    }
    if (v12 != 0) {
        return a2;
    }
    v25 = a1->f0x8_32 - a1->f0x34_32;
    v26 = *(uint32_u *)a2;
    if (v25 < 4) {
        v27 = 1;
    } else {
        v28 = v25 >> 1;
        v27 = (uint32_t)1 << ((uint8_t)((32 - clz32(v28 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v28 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v25 >= 1) {
        v29 = a1->f0x48_32;
        if (v29 == 0 || v29 < v27) {
            a1->f0x48_32 = v27;
            sub_140bc73b0(a1);
            return a2;
        }
    }
    v30 = (uint64_t)a1 + 56;
    v31 = (a1->f0x48_32 - 1) & v11;
    v1->f0x54_32 = v31;
    v32 = a1->f0x40_64;
    v1->f0x50_32 = *(uint32_u *)(((v32 == 0 ? v30 : 0) | v32) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v31) << 2));
    v33 = a1->f0x40_64;
    *(uint32_u *)(((v33 == 0 ? v30 : 0) | v33) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v31) << 2)) = v26;
    return a2;
}
