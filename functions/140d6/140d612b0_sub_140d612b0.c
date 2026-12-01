/* sub_140d612b0 @ 0x140d612b0
 * 692 bytes, 39 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6147c sub_140324820
 *   0x140d61494 sub_140324820
 *   0x140d614a9 sub_1402d86e0
 *   0x140d614bc sub_140324820
 *   0x140d614f8 memmove (import)
 *   0x140d61506 sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d612b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d612b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[24];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d612b0_1) == 56, "");

struct s_140d612b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d612b0_0) == 56, "");

// 0x140d612b0 sub_140d612b0 (692 bytes)
// likely: the result (heuristic)
struct s_140d612b0_0 *sub_140d612b0(struct s_140d612b0_0 *a1, struct s_140d612b0_1 *a2)
{
    void *v1, *v37, *v41;
    int32_t v2, v5, v9, v11, v16, v17, v18, v23, v26, v27, v32, v35;
    uint64_t v3, v4, v7, v21, v22, v25, v33, v36, v38, v39, v40, v42;
    uint32_t v6, v8, v10, v12, v13, v14, v15, v19, v20, v24, v28, v29, v31;
    bool v30;
    struct s_140d612b0_0 *v34;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];

    if ((void *)a1 == a2) {
        return a1;
    }
    *(uint32_u *)local_78 = 0;
    *(uint32_u *)&local_78[4] = 1;
    v1 = (void *)a1 + 16;
    *(ptr_u *)&local_78[8] = v1;
    *(uint32_u *)local_68 = 0xffffffff;
    *(uint32_u *)&local_68[4] = 0;
    *(uint32_u *)&local_68[8] = 0;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        v3 = a1->f0x20_64;
        v4 = (v3 == 0 ? (uint64_t)v1 : 0) | v3;
        v5 = (v2 - 1) / 32;
        v6 = *(uint32_u *)v4;
        if (v6 != 0) {
            v7 = v6;
            v8 = 0;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                v11 = v9 + 1;
                *(uint32_u *)local_78 = v11;
                v12 = v10 + 32;
                *(uint32_u *)&local_68[8] = v12;
                if (v11 > v5) {
                    *(uint32_u *)&local_68[4] = v2;
                    goto L_b11;
                }
                v13 = *(uint32_u *)(v4 + ((int64_t)v9 << 2) + 4);
                *(uint32_u *)local_68 = 0xffffffff;
                v9 = v11;
                v10 = v12;
            } while (v13 == 0);
            v7 = v13;
            v8 = v12;
        }
        v14 = ~(uint32_t)(v7 - 1) & (uint32_t)v7;
        *(uint32_u *)&local_78[4] = v14;
        if (v14 != 0) {
            v15 = 31 - (uint32_t)(v14 == 0 ? (uint64_t)v14 : (uint64_t)(31 - clz32(v14)));
        } else {
            v15 = 32;
        }
        v16 = v8 - v15 + 31;
        *(uint32_u *)&local_68[4] = v16;
        if (v16 > v2) {
            *(uint32_u *)&local_68[4] = v2;
        }
    }
L_b11:
    local_58 = (uint64_t)a1;
    *(uint128_u *)local_50 = *(uint128_u *)local_78;
    *(uint128_u *)local_40 = *(uint128_u *)local_68;
    v17 = a1->f0x28_32;
    v18 = v17 >> 5;
    v19 = (uint32_t)0xffffffff << ((uint8_t)v17 & 0x1f);
    *(uint32_u *)local_68 = v19;
    *(uint32_u *)&local_68[4] = v17;
    v20 = (uint32_t)v17 & 0xffffffe0;
    if (v17 != v2) {
        v21 = a1->f0x20_64;
        v22 = (v21 == 0 ? (uint64_t)v1 : 0) | v21;
        v23 = (v2 - 1) / 32;
        v24 = v19 & *(uint32_u *)(v22 + ((int64_t)v18 << 2));
        if (v24 != 0) {
            v25 = v24;
        } else {
            v26 = v18;
            do {
                v27 = v26 + 1;
                v20 = v20 + 32;
                if (v27 > v23) {
                    *(uint32_u *)&local_68[4] = v2;
                    goto L_b20;
                }
                v28 = *(uint32_u *)(v22 + ((int64_t)v26 << 2) + 4);
                *(uint32_u *)local_68 = 0xffffffff;
                v26 = v27;
            } while (v28 == 0);
            v25 = v28;
        }
        v29 = ~(uint32_t)(v25 - 1) & (uint32_t)v25;
        v30 = v29 == 0;
        if (v30) {
            v31 = 32;
        } else {
            v31 = 31 - (uint32_t)(v30 ? (uint64_t)v29 : (uint64_t)(31 - clz32(v29)));
        }
        v32 = v20 - v31 + 31;
        *(uint32_u *)&local_68[4] = v32;
        if (v32 > v2) {
            *(uint32_u *)&local_68[4] = v2;
        }
    }
L_b20:
    v33 = *(uint64_u *)local_68;
    v34 = a1;
    for (;;) {
        v35 = *(uint32_u *)&local_40[4];
        if ((uint32_t)v35 == (uint32_t)(v33 >> 32) && *(uint64_u *)&local_50[8] == (uint64_t)v1 && v34 == a1) break;
        v36 = v34->f0x0_64 + (int64_t)v35 * 40;
        *(uint64_u *)(v36 + 24) = 0;
        v37 = (void *)(v36 + 16);
        v38 = *(uint64_u *)v37;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            *(uint64_u *)v37 = 0;
        }
        *(uint64_u *)(v36 + 8) = 0;
        v39 = *(uint64_u *)v36;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            *(uint64_u *)v36 = 0;
        }
        *(uint32_u *)local_40 = *(uint32_u *)local_40 & ~*(uint32_u *)&local_50[4];
        sub_1402d86e0(local_50);
        v34 = (struct s_140d612b0_0 *)local_58;
    }
    v40 = a1->f0x0_64;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a2->f0x8_64 = 0;
    v41 = (void *)a2 + 16;
    if (v1 != v41) {
        if (a2->f0x20_64 == 0) {
            memmove(v1, v41, 16) /* likely */;
        }
        v42 = a1->f0x20_64;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
        a1->f0x20_64 = a2->f0x20_64;
        a2->f0x20_64 = 0;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x2c_32 = a2->f0x2c_32;
        a2->f0x28_64 = 0;
    }
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a2->f0x30_32 = 0xffffffff;
    a2->f0x34_32 = 0;
    return a1;
}
