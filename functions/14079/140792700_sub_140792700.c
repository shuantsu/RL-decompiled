/* sub_140792700 @ 0x140792700
 * 848 bytes, 37 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140792719 sub_140608900
 *   0x1407927c2 memmove (import)
 *   0x1407927d8 sub_1402d7bd0
 *   0x1407927ff sub_140324c10
 * structure: 20 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140792700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140792700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792700_0) == 96, "");

struct s_140792700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792700_32) == 72, "");

// 0x140792700 sub_140792700 (848 bytes)
// likely: the result (heuristic)
int32_t sub_140792700(struct s_140792700_0 *a1, void *a2)
{
    uint128_t v1, v2;
    struct s_140792700_32 *v3;
    void *v4, *v19, *v20, *v21, *v34, *v44, *v49, *v50;
    uint64_t v5, v6, v9, v12, v15, v16, v18, v24, v27, v29, v30, v33, v35;
    uint32_t v7, v8, v13, v14, v17, v22, v25, v26, v36, v37, v38, v39, v40, v41, v42, v43, v46, v48, v51;
    int32_t v10, v11, v23, v28, v31, v32, v45, v47;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    sub_140608900(&local_48, a1, *(uint64_u *)a2);
    v1 = local_48;
    *(ptr_u *)&local_38[8] = a1;
    v2 = *(uint128_u *)local_38;
    *(uint128_u *)local_68 = v1;
    *(uint128_u *)local_58 = v2;
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(ptr_u *)local_68;
    v5 = *(uint32_u *)local_58;
    v6 = *(uint64_u *)&local_68[8];
    v7 = 0;
    v8 = *(uint32_u *)&local_58[4];
    for (;;) {
        v9 = (int64_t)(int32_t)v5 * 24;
        v10 = *(uint32_u *)(*(uint64_u *)v4 + v9 + 8);
        v11 = ~v10 + a1->f0x58_32;
        if (v11 != 0) {
            v12 = a1->f0x50_64;
            memmove(v12 + ((int64_t)v10 << 3), v12 + ((int64_t)(v10 + 1) << 3), (int64_t)v11 << 3, v12) /* likely */;
        }
        v13 = a1->f0x5c_32;
        v14 = a1->f0x58_32 - 1;
        a1->f0x58_32 = v14;
        v15 = sub_1402d7bd0(v14, v13, 8);
        if ((uint32_t)v15 != a1->f0x5c_32) {
            a1->f0x5c_32 = v15;
            v16 = a1->f0x50_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a1->f0x50_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
        }
        v17 = a1->f0x48_32;
        if (v17 != 0) {
            v18 = v3->f0x40_64;
            v19 = (void *)v3->f0x0_64;
            v20 = v19 + v9;
            v21 = (void *)(((v18 == 0 ? (uint64_t)v3 + 56 : 0) | v18) + (((int32_t)(v17 - 1) & (int64_t)*(int32_u *)(v20 + 20)) << 2));
            v22 = *(uint32_u *)v21;
            v23 = v22;
            while (v23 != -1) {
                if ((uint32_t)v23 == (uint32_t)v5) {
                    *(uint32_u *)v21 = *(uint32_u *)(v20 + 16);
                    break;
                }
                v24 = v23;
                v21 = v19 + ((v24 + ((v24 + 1) << 1)) << 3);
                v25 = *(uint32_u *)v21;
                v23 = v25;
            }
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v26 = 0xffffffff;
        } else {
            v26 = a1->f0x30_32;
        }
        *(uint32_u *)(v3->f0x0_64 + v9) = v26;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a1->f0x30_32 = v5;
        v27 = a1->f0x20_64;
        if ((int32_t)v5 > -1) {
            v28 = v5;
        } else {
            v28 = v5 + 31;
        }
        v29 = ((v27 == 0 ? (uint64_t)a1 + 16 : 0) | v27) + ((int64_t)(v28 >> 5) << 2);
        *(uint32_u *)v29 = *(uint32_u *)v29 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
        if (v10 < (int32_t)a1->f0x58_32) {
            v30 = (int64_t)v10 << 3;
            v31 = v10;
            do {
                v32 = a1->f0x48_32;
                v33 = *(uint64_u *)(v30 + a1->f0x50_64);
                if (v32 == 0) {
                    v34 = NULL;
                } else {
                    v35 = a1->f0x40_64;
                    v36 = ((uint32_t)v33 << 8) ^ (0x9e3779b9 - (uint32_t)v33);
                    v37 = -(uint32_t)(v33 + v36) ^ (v36 >> 13);
                    v38 = ((uint32_t)v33 - v37 - v36) ^ (v37 >> 12);
                    v39 = (v36 - v38 - v37) ^ (v38 << 16);
                    v40 = (v37 - v39 - v38) ^ (v39 >> 5);
                    v41 = (v38 - v40 - v39) ^ (v40 >> 3);
                    v42 = (v41 << 10) ^ (v39 - v41 - v40);
                    v43 = *(uint32_u *)(((v35 == 0 ? (uint64_t)a1 + 56 : 0) | v35) + ((((int32_t)(v40 - v42 - v41) ^ ((uint64_t)v42 >> 15)) & ((int64_t)v32 - 1)) << 2));
                    if (v43 == -1) {
                        v34 = NULL;
                    } else {
                        v44 = (void *)a1->f0x0_64;
                        v45 = v43;
                        for (;;) {
                            v34 = v44 + (int64_t)v45 * 24;
                            if (*(uint64_u *)v34 == v33) break;
                            v46 = *(uint32_u *)(v34 + 16);
                            if (v46 == -1) {
                                v34 = NULL;
                                break;
                            }
                            v45 = v46;
                        }
                    }
                }
                *(uint32_u *)(v34 == NULL ? 0 : (uint64_t)v34 + 8) = v31;
                v47 = v31 + 1;
                v30 = v30 + 8;
                v31 = v47;
            } while (v31 < (int32_t)a1->f0x58_32);
            v6 = *(uint64_u *)&local_68[8];
        }
        v48 = v7 + 1;
        if (v8 == -1) {
            return v48;
        }
        v49 = *(ptr_u *)v4;
        v5 = v8;
        do {
            v50 = v49 + (int64_t)(int32_t)v5 * 24;
            v51 = *(uint32_u *)(v50 + 16);
            if (*(uint64_u *)v50 == v6) goto continue_140792a0d;
            v5 = v51;
        } while (v51 != -1);
        return v48;
    continue_140792a0d:
        if ((uint32_t)v5 == -1) {
            return v48;
        }
        v7 = v48;
        v8 = v51;
    }
}
