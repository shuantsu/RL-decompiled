/* sub_140de14f0 @ 0x140de14f0
 * 826 bytes, 43 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de1523 sub_140494f90
 *   0x140de1622 memmove (import)
 *   0x140de1638 sub_1402d7bd0
 *   0x140de165f sub_140324c10
 * structure: 24 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140de14f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de14f0_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de14f0_0) == 96, "");

// 0x140de14f0 sub_140de14f0 (826 bytes)
// likely: the result (heuristic)
int32_t sub_140de14f0(struct s_140de14f0_0 *a1, void *a2)
{
    uint64_t v1, v5, v12, v15, v18, v21, v22, v24, v30, v33, v35, v36, v38, v41;
    uint32_t v2, v6, v9, v13, v14, v19, v20, v23, v28, v31, v32, v42, v45, v47, v50;
    int32_t v3, v4, v16, v17, v29, v34, v37, v39, v44, v46;
    void *v7, *v8, *v25, *v26, *v27, *v40, *v43, *v48, *v49;
    uint128_t v10, v11;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)a2;
    v2 = a1->f0x8_32 - a1->f0x34_32;
    *(ptr_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = v1;
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint32_u *)&local_58[4] = 0xffffffff;
    sub_140494f90(a1, v2, 0);
    v3 = a1->f0x48_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = a1->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & (int32_t)v1) << 2));
        *(uint32_u *)&local_58[4] = v6;
        *(uint32_u *)local_58 = v6;
        if (v6 == -1) {
            v4 = v6;
        } else {
            v7 = (void *)a1->f0x0_64;
            *(uint32_u *)local_58 = v6;
            v4 = v6;
            for (;;) {
                v8 = v7 + (int64_t)v4 * 24;
                v9 = *(uint32_u *)(v8 + 16);
                *(uint32_u *)&local_58[4] = v9;
                if (*(uint64_u *)v8 == v1) break;
                *(uint32_u *)local_58 = v9;
                if (v9 == -1) {
                    v4 = v9;
                    break;
                }
                v4 = v9;
            }
        }
    }
    *(ptr_u *)&local_58[8] = a1;
    v10 = *(uint128_u *)local_58;
    v11 = *(uint128_u *)local_68;
    local_38 = v10;
    local_48 = v11;
    if (v4 == -1) {
        return 0;
    }
    v12 = (uint32_t)v10;
    v13 = 0;
    v14 = (uint32_t)(v10 >> 32);
    for (;;) {
        v15 = (int64_t)(int32_t)v12 * 24;
        v16 = *(uint32_u *)(*(uint64_u *)(uint64_t)v11 + v15 + 8);
        v17 = ~v16 + a1->f0x58_32;
        if (v17 != 0) {
            v18 = a1->f0x50_64;
            memmove(v18 + ((int64_t)v16 << 3), v18 + ((int64_t)(v16 + 1) << 3), (int64_t)v17 << 3, v18) /* likely */;
        }
        v19 = a1->f0x5c_32;
        v20 = a1->f0x58_32 - 1;
        a1->f0x58_32 = v20;
        v21 = sub_1402d7bd0(v20, v19, 8);
        if ((uint32_t)v21 != a1->f0x5c_32) {
            a1->f0x5c_32 = v21;
            v22 = a1->f0x50_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                a1->f0x50_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
            }
        }
        v23 = a1->f0x48_32;
        if (v23 != 0) {
            v24 = *(uint64_u *)((uint64_t)(v10 >> 64) + 64);
            v25 = *(ptr_u *)(uint64_t)(v10 >> 64);
            v26 = v25 + v15;
            v27 = (void *)(((v24 == 0 ? (uint64_t)(v10 >> 64) + 56 : 0) | v24) + (((int32_t)(v23 - 1) & (int64_t)*(int32_u *)(v26 + 20)) << 2));
            v28 = *(uint32_u *)v27;
            v29 = v28;
            while (v29 != -1) {
                if ((uint32_t)v29 == (uint32_t)v12) {
                    *(uint32_u *)v27 = *(uint32_u *)(v26 + 16);
                    break;
                }
                v30 = v29;
                v27 = v25 + ((v30 + ((v30 + 1) << 1)) << 3);
                v31 = *(uint32_u *)v27;
                v29 = v31;
            }
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v32 = 0xffffffff;
        } else {
            v32 = a1->f0x30_32;
        }
        *(uint32_u *)(*(uint64_u *)(uint64_t)(v10 >> 64) + v15) = v32;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a1->f0x30_32 = v12;
        v33 = a1->f0x20_64;
        if ((int32_t)v12 > -1) {
            v34 = v12;
        } else {
            v34 = v12 + 31;
        }
        v35 = ((v33 == 0 ? (uint64_t)a1 + 16 : 0) | v33) + ((int64_t)(v34 >> 5) << 2);
        *(uint32_u *)v35 = *(uint32_u *)v35 & ~shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
        v36 = (int64_t)v16 << 3;
        v37 = v16;
        while (v37 < (int32_t)a1->f0x58_32) {
            v38 = *(uint64_u *)(v36 + a1->f0x50_64);
            v39 = a1->f0x48_32;
            if (v39 == 0) {
                v40 = NULL;
            } else {
                v41 = a1->f0x40_64;
                v42 = *(uint32_u *)(((v41 == 0 ? (uint64_t)a1 + 56 : 0) | v41) + ((((int64_t)v39 - 1) & (int32_t)v38) << 2));
                if (v42 == -1) {
                    v40 = NULL;
                } else {
                    v43 = (void *)a1->f0x0_64;
                    v44 = v42;
                    for (;;) {
                        v40 = v43 + (int64_t)v44 * 24;
                        if (*(uint64_u *)v40 == v38) break;
                        v45 = *(uint32_u *)(v40 + 16);
                        if (v45 == -1) {
                            v40 = NULL;
                            break;
                        }
                        v44 = v45;
                    }
                }
            }
            *(uint32_u *)(v40 == NULL ? 0 : (uint64_t)v40 + 8) = v37;
            v46 = v37 + 1;
            v36 = v36 + 8;
            v37 = v46;
        }
        v47 = v13 + 1;
        if (v14 == -1) {
            return v47;
        }
        v48 = *(ptr_u *)(uint64_t)v11;
        v12 = v14;
        do {
            v49 = v48 + (int64_t)(int32_t)v12 * 24;
            v50 = *(uint32_u *)(v49 + 16);
            if (*(uint64_u *)v49 == (uint64_t)(v11 >> 64)) goto continue_140de17ed;
            v12 = v50;
        } while (v50 != -1);
        return v47;
    continue_140de17ed:
        if ((uint32_t)v12 == -1) {
            return v47;
        }
        v13 = v47;
        v14 = v50;
    }
}
