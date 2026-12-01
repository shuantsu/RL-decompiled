/* class_141e4b750::vf12 @ 0x140de28b0
 * name: class_141e4b750::vf12 (vtable); C name class_141e4b750__vf12
 * 856 bytes, 44 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de2913 sub_140494f90
 *   0x140de29f1 memmove (import)
 *   0x140de2a07 sub_1402d7bd0
 *   0x140de2a2e sub_140324c10
 * structure: 25 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b750 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141e4b750 vtable_141e4b750 [code]
 * interface:
 *   signature: i64@rax class_141e4b750__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b750; /* likely: a class, its layout is in types.h */

struct s_140de28b0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140de28b0_32) == 96, "");

// 0x140de28b0 class_141e4b750__vf12 (856 bytes)
// likely: the result; the types of 2 variables (heuristic)
uint64_t class_141e4b750__vf12(struct class_141e4b750 *this, uint64_t a2)
{
    void *v1, *v5, *v12, *v13, *v29, *v30, *v31, *v47, *v51, *v52;
    struct s_140de28b0_32 *v2;
    uint64_t v3, v4, v7, v10, v17, v19, v22, v25, v26, v28, v34, v37, v39, v41, v43, v45;
    uint32_t v6, v11, v14, v18, v23, v24, v27, v32, v35, v36, v40, v46, v49, v53;
    int32_t v8, v9, v20, v21, v33, v38, v42, v44, v48, v50;
    uint128_t v15, v16;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)this + 56;
    v2 = (void *)this + 8;
    v3 = 93;
    v4 = 93;
    v5 = v1;
    for (;;) {
        v6 = v2->f0x8_32 - v2->f0x34_32;
        *(ptr_u *)local_78 = v2;
        *(uint64_u *)&local_78[8] = a2;
        *(uint32_u *)local_68 = 0xffffffff;
        *(uint32_u *)&local_68[4] = 0xffffffff;
        v7 = sub_140494f90(v2, v6, 0);
        v8 = v2->f0x48_32;
        if (v8 == 0) {
            v9 = 0xffffffff;
        } else {
            v10 = v2->f0x40_64;
            v7 = (int32_t)a2;
            v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)v1 + 8 : 0) | v10) + ((((int64_t)v8 - 1) & v7) << 2));
            *(uint32_u *)&local_68[4] = v11;
            *(uint32_u *)local_68 = v11;
            if (v11 == -1) {
                v9 = v11;
            } else {
                v12 = (void *)v2->f0x0_64;
                *(uint32_u *)local_68 = v11;
                v9 = v11;
                for (;;) {
                    v13 = v12 + (int64_t)v9 * 24;
                    v14 = *(uint32_u *)(v13 + 16);
                    *(uint32_u *)&local_68[4] = v14;
                    if (*(uint64_u *)v13 == a2) {
                        v7 = v14;
                        break;
                    }
                    *(uint32_u *)local_68 = v14;
                    if (v14 == -1) {
                        v9 = v14;
                        v7 = v14;
                        break;
                    }
                    v9 = v14;
                }
            }
        }
        *(ptr_u *)&local_68[8] = v2;
        v15 = *(uint128_u *)local_68;
        v16 = *(uint128_u *)local_78;
        local_48 = v15;
        local_58 = v16;
        if (v9 == -1) {
            v4 = v3;
            goto continue_b42;
        }
        v17 = (uint32_t)v15;
        v18 = (uint32_t)(v15 >> 32);
        do {
            v19 = (int64_t)(int32_t)v17 * 24;
            v20 = *(uint32_u *)(*(uint64_u *)(uint64_t)v16 + v19 + 8);
            v21 = ~v20 + v2->f0x58_32;
            if (v21 != 0) {
                v22 = v2->f0x50_64;
                memmove(v22 + ((int64_t)v20 << 3), v22 + ((int64_t)(v20 + 1) << 3), (int64_t)v21 << 3, v22) /* likely */;
            }
            v23 = v2->f0x5c_32;
            v24 = v2->f0x58_32 - 1;
            v2->f0x58_32 = v24;
            v25 = sub_1402d7bd0(v24, v23, 8);
            if ((uint32_t)v25 != v2->f0x5c_32) {
                v2->f0x5c_32 = v25;
                v26 = v2->f0x50_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v2->f0x50_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            }
            v27 = v2->f0x48_32;
            if (v27 != 0) {
                v28 = *(uint64_u *)((uint64_t)(v15 >> 64) + 64);
                v29 = *(ptr_u *)(uint64_t)(v15 >> 64);
                v30 = v29 + v19;
                v31 = (void *)(((v28 == 0 ? (uint64_t)(v15 >> 64) + 56 : 0) | v28) + (((int32_t)(v27 - 1) & (int64_t)*(int32_u *)(v30 + 20)) << 2));
                v32 = *(uint32_u *)v31;
                if (v32 != -1) {
                    v33 = v32;
                    for (;;) {
                        if ((uint32_t)v33 == (uint32_t)v17) break;
                        v34 = v33;
                        v31 = v29 + ((v34 + ((v34 + 1) << 1)) << 3);
                        v35 = *(uint32_u *)v31;
                        if (v35 == -1) goto L_b21;
                        v33 = v35;
                    }
                    *(uint32_u *)v31 = *(uint32_u *)(v30 + 16);
                }
            }
        L_b21:
            if ((int32_t)v2->f0x34_32 < 1) {
                v36 = 0xffffffff;
            } else {
                v36 = v2->f0x30_32;
            }
            *(uint32_u *)(*(uint64_u *)(uint64_t)(v15 >> 64) + v19) = v36;
            v2->f0x34_32 = v2->f0x34_32 + 1;
            v2->f0x30_32 = v17;
            v37 = v2->f0x20_64;
            if ((int32_t)v17 > -1) {
                v38 = v17;
            } else {
                v38 = v17 + 31;
            }
            v39 = ((v37 == 0 ? (uint64_t)v2 + 16 : 0) | v37) + ((int64_t)(v38 >> 5) << 2);
            v40 = ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
            *(uint32_u *)v39 = *(uint32_u *)v39 & v40;
            if (v20 >= (int32_t)v2->f0x58_32) {
                v7 = v40;
            } else {
                v41 = (int64_t)v20 << 3;
                v42 = v20;
                do {
                    v43 = *(uint64_u *)(v41 + v2->f0x50_64);
                    v44 = v2->f0x48_32;
                    if (v44 == 0) {
                        v7 = 0;
                    } else {
                        v45 = v2->f0x40_64;
                        v46 = *(uint32_u *)(((v45 == 0 ? (uint64_t)v2 + 56 : 0) | v45) + ((((int64_t)v44 - 1) & (int32_t)v43) << 2));
                        if (v46 == -1) {
                            v7 = 0;
                        } else {
                            v47 = (void *)v2->f0x0_64;
                            v48 = v46;
                            for (;;) {
                                v7 = (uint64_t)v47 + (int64_t)v48 * 24;
                                if (*(uint64_u *)v7 == v43) break;
                                v49 = *(uint32_u *)(v7 + 16);
                                if (v49 == -1) {
                                    v7 = 0;
                                    break;
                                }
                                v48 = v49;
                            }
                        }
                    }
                    *(uint32_u *)(v7 == 0 ? 0 : v7 + 8) = v42;
                    v50 = v42 + 1;
                    v41 = v41 + 8;
                    v42 = v50;
                } while (v42 < (int32_t)v2->f0x58_32);
            }
            if (v18 == -1) {
                v1 = v5;
                goto continue_b42;
            }
            v51 = *(ptr_u *)(uint64_t)v16;
            v17 = v18;
            for (;;) {
                v7 = (int32_t)v17;
                v52 = v51 + v7 * 24;
                v53 = *(uint32_u *)(v52 + 16);
                if (*(uint64_u *)v52 == (uint64_t)(v16 >> 64)) break;
                if (v53 == -1) {
                    v1 = v5;
                    goto continue_b42;
                }
                v17 = v53;
            }
            v18 = v53;
        } while ((uint32_t)v17 != -1);
        v1 = v5;
    continue_b42:
        v1 = v1 + 96;
        v3 = v4 - 1;
        if (v4 != 1) {
            v2 = (void *)v2 + 96;
            v4 = v3;
            v5 = v1;
        } else {
            break;
        }
    }
    return v7;
}
