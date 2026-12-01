/* sub_1407eb600 @ 0x1407eb600
 * 1071 bytes, 54 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407eb623 sub_14079eca0
 *   0x1407eb6a1 sub_14079fb30
 *   0x1407eb6ce memmove (import)
 *   0x1407eb6ea sub_1402d7bd0
 *   0x1407eb712 sub_140324c10
 *   0x1407eb7a3 sub_14079fb30
 *   0x1407eb843 sub_1407d2090
 *   0x1407eb9f3 sub_1407a1d60
 * structure: 27 ifs, 0 switches, 7 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407eb600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079eca0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1407eb600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eb600_0) == 96, "");

struct s_14079eca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407eb600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eb600_32) == 76, "");

// 0x1407eb600 sub_1407eb600 (1071 bytes)
// likely: that there is no result (heuristic)
void sub_1407eb600(struct s_1407eb600_0 *a1, uint64_t a2)
{
    struct s_14079eca0_0 *v1;
    uint128_t v2;
    uint32_t v3, v9, v10, v14, v19, v21, v22, v31, v32, v36, v39, v43, v51, v52, v54;
    uint64_t v4, v5, v12, v15, v17, v18, v23, v25, v26, v30, v35, v46;
    int32_t v6, v7, v8, v11, v20, v24, v27, v28, v34, v47, v48, v49, v50, v53;
    struct s_1407eb600_32 *v13;
    void *v16, *v29, *v33, *v37, *v38, *v42, *v45;
    int64_t v40, v44;
    uint16_t v41;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    v1 = (struct s_14079eca0_0 *)sub_14079eca0(local_58, a1, a2);
    v2 = *(uint128_u *)v1;
    *(uint128_u *)local_68 = *(uint128_u *)((void *)v1 + 16);
    v3 = *(uint32_u *)local_68;
    *(uint128_u *)local_78 = v2;
    if (v3 == -1) {
        return;
    }
    v4 = v3;
    do {
        v5 = (int64_t)(int32_t)v4 * 136;
        v6 = *(uint32_u *)(v5 + *(uint64_u *)*(uint64_u *)local_78 + 120);
        shadow_0 = v6;
        v7 = v6 + 1;
        if (v6 < v7) {
            sub_14079fb30((int64_t)v6 * 120 + a1->f0x50_64);
        }
        v8 = ~v6 + a1->f0x58_32;
        if (v8 != 0) {
            memmove((int64_t)v6 * 120 + a1->f0x50_64, (int64_t)v7 * 120 + a1->f0x50_64, (int64_t)v8 * 120) /* likely */;
        }
        v9 = a1->f0x5c_32;
        v10 = a1->f0x58_32 - 1;
        a1->f0x58_32 = v10;
        v11 = (uint32_t)sub_1402d7bd0(v10, v9, 120);
        if ((uint32_t)v11 != a1->f0x5c_32) {
            a1->f0x5c_32 = v11;
            v12 = a1->f0x50_64;
            if (v12 != 0 || v11 >= 1) {
                a1->f0x50_64 = sub_140324c10(v12, (uint32_t)(v11 * 120), 8) /* likely */;
            }
        }
        v13 = *(ptr_u *)&local_68[8];
        v14 = v13->f0x48_32;
        if (v14 != 0) {
            v15 = v13->f0x40_64;
            v16 = (void *)v13->f0x0_64;
            v17 = v5 + (uint64_t)v16;
            v18 = ((v15 == 0 ? (uint64_t)v13 + 56 : 0) | v15) + (((int32_t)(v14 - 1) & (int64_t)*(int32_u *)(v17 + 132)) << 2);
            v19 = *(uint32_u *)v18;
            if (v19 != -1) {
                v20 = v19;
                for (;;) {
                    if ((uint32_t)v20 == (uint32_t)v4) break;
                    v18 = (int64_t)v20 * 136 + 128 + (uint64_t)v16;
                    v21 = *(uint32_u *)v18;
                    if (v21 == -1) goto L_b16;
                    v20 = v21;
                }
                *(uint32_u *)v18 = *(uint32_u *)(v17 + 128);
            }
        }
    L_b16:
        sub_14079fb30(v5 + v13->f0x0_64);
        if ((int32_t)v13->f0x34_32 < 1) {
            v22 = 0xffffffff;
        } else {
            v22 = v13->f0x30_32;
        }
        *(uint32_u *)(v5 + v13->f0x0_64) = v22;
        v13->f0x34_32 = v13->f0x34_32 + 1;
        v13->f0x30_32 = v4;
        v23 = v13->f0x20_64;
        if ((int32_t)v4 > -1) {
            v24 = v4;
        } else {
            v24 = v4 + 31;
        }
        v25 = ((v23 == 0 ? (uint64_t)v13 + 16 : 0) | v23) + ((int64_t)(v24 >> 5) << 2);
        *(uint32_u *)local_68 = 0xffffffff;
        *(uint32_u *)v25 = *(uint32_u *)v25 & ~shl32(1, (uint8_t)((uint32_t)v4 & 0x1f));
        if (v6 >= (int32_t)a1->f0x58_32) goto continue_b47;
        v26 = (int64_t)v6 * 120;
        shadow_3 = v26;
        v27 = v6;
        do {
            v28 = a1->f0x48_32;
            v29 = (void *)(a1->f0x50_64 + v26);
            if (v28 != 0) {
                v30 = a1->f0x40_64;
                v31 = *(uint32_u *)(((v30 == 0 ? (uint64_t)a1 + 56 : 0) | v30) + (((int32_t)sub_1407d2090(v29) & ((int64_t)v28 - 1)) << 2));
                if (v31 != -1) {
                    v32 = *(uint32_u *)(v29 + 8);
                    v33 = (void *)a1->f0x0_64;
                    v34 = v31;
                    do {
                        v35 = (int64_t)v34 * 136 + (uint64_t)v33;
                        v36 = *(uint32_u *)(v35 + 8);
                        if (v36 != v32) goto continue_1407eb985;
                        v37 = *(ptr_u *)v29;
                        v38 = *(ptr_u *)v35;
                        v39 = 0;
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)v38;
                            v42 = v37;
                            v43 = 0;
                            v44 = 0;
                            do {
                                if (v41 != *(uint16_u *)v42) goto continue_1407eb8c6;
                                v45 = *(ptr_u *)v35;
                                v46 = v39;
                                do {
                                    v47 = (uint32_t)(v43 - v39 + v46) & 0x80000003;
                                    if (v47 > -1) {
                                        v48 = v47;
                                    } else {
                                        v48 = ((uint32_t)(v47 - 1) | 0xfffffffc) + 1;
                                    }
                                    v49 = (uint32_t)v46 & 0x80000003;
                                    if (v49 > -1) {
                                        v50 = v49;
                                    } else {
                                        v50 = ((uint32_t)(v49 - 1) | 0xfffffffc) + 1;
                                    }
                                    if (*(uint16_u *)(v45 + ((int64_t)v50 << 1)) != *(uint16_u *)(v37 + ((int64_t)v48 << 1))) goto continue_1407eb985;
                                    v51 = (uint32_t)v46 + 1;
                                    v46 = v51;
                                } while ((int32_t)(v51 - v39) < 4);
                            L_1407eb8f6:
                                if (v34 == -1) goto break_1407eb99b;
                                v26 = shadow_3;
                                v27 = shadow_0;
                                goto continue_b46;
                            continue_1407eb8c6:
                                v44 = v44 + 1;
                                v42 = v42 + 2;
                                v43 = v43 + 1;
                            } while (v44 < 4);
                            v40 = v40 + 1;
                            v38 = v38 + 2;
                            v39 = v39 + 1;
                        } while (v40 < 4);
                        if (v36 == 0) goto L_1407eb8f6;
                    continue_1407eb985:
                        v52 = *(uint32_u *)(v35 + 128);
                        v34 = v52;
                    } while (v34 != -1);
                break_1407eb99b:
                    v27 = shadow_0;
                }
                v26 = shadow_3;
            }
            v35 = 0;
        continue_b46:
            v26 = v26 + 120;
            shadow_3 = v26;
            *(uint32_u *)(v35 == 0 ? 0 : v35 + 120) = v27;
            v53 = v27 + 1;
            shadow_0 = v53;
            v27 = v53;
        } while (v27 < (int32_t)a1->f0x58_32);
    continue_b47:
        shadow_2 = shadow_2 + 1;
        sub_1407a1d60(local_78);
        v54 = *(uint32_u *)local_68;
        v4 = v54;
    } while (v54 != -1);
    return;
}
