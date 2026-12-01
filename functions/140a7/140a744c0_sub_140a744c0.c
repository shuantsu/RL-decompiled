/* sub_140a744c0 @ 0x140a744c0
 * 1195 bytes, 49 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a74720 sub_14041d7f0
 *   0x140a74748 sub_14041d440
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e0c g_1422c3e0c read 4
 * interface:
 *   signature: i64@rax sub_140a744c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a744c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a744c0_32 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a744c0_0) == 20, "");

struct s_140a744c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a744c0_32) == 12, "");

struct s_140a744c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a744c0_33) == 16, "");

// 0x140a744c0 sub_140a744c0 (1195 bytes)
// likely: the result (heuristic)
uint64_t sub_140a744c0(struct s_140a744c0_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    struct s_140a744c0_32 *v1;
    int32_t v2, v4, v47, v60, v68, v69;
    uint64_t v3, v7, v10, v12, v13, v17, v19, v46, v48, v56, v57, v61, v65;
    uint32_t v5, v6, v15, v16, v45, v49, v50, v51, v52, v53, v54, v55, v58, v62, v63, v66, v67, v70, v71;
    void *v8, *v11, *v21, *v25, *v30, *v32, *v59;
    struct s_140a744c0_33 *v9;
    uint8_t v14, v18, v64;
    float v20, v22, v23, v24, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43;
    bool v44;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140a744c0_32 *)a1->f0x0_64;
    shadow_1 = 0;
    shadow_2 = 1;
    v2 = v1->f0x8_32;
    local_e0 = v2;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    v4 = a1->f0x10_32;
    v5 = 1;
    v6 = 0;
    v7 = v2;
    do {
        v8 = *(ptr_u *)a1->f0x0_64;
        v9 = v8 + 960 + v3;
        local_f0 = (uint64_t)v9;
        if (!(v9->f0xc_f32 > 0.0f)) {
            v9 = v8 + 1440 + v3;
            local_f0 = (uint64_t)v9;
        }
        shadow_3 = 0;
        local_f4 = 0;
        if (v4 < 1) {
            v10 = v7;
            v1 = NULL;
            goto continue_b44;
        }
        v11 = (void *)a1 + 32;
        local_e8 = (uint64_t)v11;
        v12 = 0;
        do {
            v13 = v12 * 3;
            v14 = *(uint8_t *)((void *)a1 + v12 * 24 + 37);
            v15 = *(uint32_u *)v11;
            shadow_0 = v14;
            local_d8 = v13;
            if (v15 == 0) {
                v16 = v15;
                goto continue_b42;
            }
            v17 = 0;
            v18 = v14;
            do {
                v19 = v17 * 96 + *(uint64_u *)((void *)a1 + (v13 << 3) + 24);
                if (!(v9->f0xc_f32 > 0.0f)) {
                    v20 = 0.0f;
                    goto continue_b41;
                }
                v21 = (void *)(v19 + 32);
                v22 = *(float_u *)v21;
                v23 = *(float_u *)(v19 + 36);
                v24 = *(float_u *)(v19 + 40);
                v25 = (void *)(v19 + 44);
                v26 = v22 - *(float_u *)v25;
                v27 = v9->f0x0_f32;
                v28 = v9->f0x4_f32;
                v29 = v9->f0x8_f32;
                v30 = (void *)(v19 + 48);
                v31 = v23 - *(float_u *)v30;
                v32 = (void *)(v19 + 52);
                v33 = v24 - *(float_u *)v32;
                v34 = v22 + *(float_u *)v25;
                v35 = v23 + *(float_u *)v30;
                v36 = v24 + *(float_u *)v32;
                if (!(v26 > v27)) {
                    if (!(v27 > v34)) {
                        v20 = 0.0f;
                    } else {
                        v37 = v27 - v34;
                        v20 = v37 * v37 + 0.0f;
                    }
                } else {
                    v38 = v27 - v26;
                    v20 = v38 * v38 + 0.0f;
                }
                if (!(v31 > v28)) {
                    if (v28 > v35) {
                        v39 = v28 - v35;
                        v20 = v20 + v39 * v39;
                    }
                } else {
                    v40 = v28 - v31;
                    v20 = v20 + v40 * v40;
                }
                if (!(v33 > v29)) {
                    if (v29 > v36) {
                        v41 = v29 - v36;
                        v20 = v20 + v41 * v41;
                    }
                } else {
                    v42 = v29 - v33;
                    v20 = v20 + v42 * v42;
                }
                v43 = *(float_u *)&g_1422c3e0c;
                if (v20 > f32_min_x86(v43 * v43 * *(float_u *)(v19 + 64), a1->f0x8_f32)) {
                    rbp = (rbp & 0xffffffffffffff00) | 0;
                } else if (*(float_u *)(v19 + 60) > v20) {
                    rbp = (rbp & 0xffffffffffffff00) | 0;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                }
                v44 = (v5 & v18) != 0;
                local_f8 = v44;
                if (v44) {
                    v45 = v44;
                } else {
                    if ((uint32_t)sub_14041d7f0(v8 + 976 + v3, v21, v19 + 56, &local_f8) == 0) {
                        v6 = shadow_1;
                        v9 = (struct s_140a744c0_33 *)local_f0;
                        v18 = shadow_0;
                        v5 = shadow_2;
                        goto continue_b41;
                    }
                    v45 = local_f8;
                }
                if (v45 == 0) {
                    if ((uint32_t)sub_14041d440(v8 + 976 + v3, v21, v25) == 0) {
                        v6 = shadow_1;
                        v9 = (struct s_140a744c0_33 *)local_f0;
                        v18 = shadow_0;
                        v5 = shadow_2;
                        goto continue_b41;
                    }
                }
                v46 = v3 + (uint64_t)v8;
                v47 = *(uint32_u *)(v46 + 440);
                v48 = *(uint64_u *)(v19 + 16);
                if (v47 != 0) {
                    v49 = ((uint32_t)v48 << 8) ^ (0x9e3779b9 - (uint32_t)v48);
                    v50 = -(uint32_t)(v49 + v48) ^ (v49 >> 13);
                    v51 = ((uint32_t)v48 - v50 - v49) ^ (v50 >> 12);
                    v52 = (v49 - v51 - v50) ^ (v51 << 16);
                    v53 = (v50 - v52 - v51) ^ (v52 >> 5);
                    v54 = (v51 - v53 - v52) ^ (v53 >> 3);
                    v55 = (v54 << 10) ^ (v52 - v54 - v53);
                    v56 = (uint64_t)v8 + 424 + v3;
                    v57 = *(uint64_u *)(v56 + 8);
                    v58 = *(uint32_u *)(((v57 == 0 ? v56 : 0) | v57) + ((((int32_t)(v53 - v55 - v54) ^ ((uint64_t)v55 >> 15)) & ((int64_t)v47 - 1)) << 2));
                    v59 = *(ptr_u *)(v46 + 368);
                    v60 = v58;
                    while (v60 != -1) {
                        v61 = ((int64_t)v60 << 4) + (uint64_t)v59;
                        if (*(uint64_u *)v61 != v48) goto continue_140a7481e;
                        if (v61 == 0) break;
                        v6 = shadow_1;
                        v9 = (struct s_140a744c0_33 *)local_f0;
                        v18 = shadow_0;
                        v5 = shadow_2;
                        goto continue_b41;
                    continue_140a7481e:
                        v62 = *(uint32_u *)(v61 + 8);
                        v60 = v62;
                    }
                }
                v63 = shadow_1;
                v64 = shl8((uint8_t)rbp, (uint8_t)v63 & 0x1f);
                v65 = shadow_3 + (uint32_t)v17 + (uint64_t)a1 + 728;
                *(uint8_t *)v65 = *(uint8_t *)v65 | v64;
                rbp = (rbp & 0xffffffffffffff00) | v64;
                v6 = v63;
                v9 = (struct s_140a744c0_33 *)local_f0;
                v18 = shadow_0;
                v5 = shadow_2;
            continue_b41:
                v11 = (void *)local_e8;
                v13 = local_d8;
                v66 = (uint32_t)v17 + 1;
                *(float_u *)((void *)a1 + ((uint64_t)(shadow_3 + (uint32_t)v17) << 2) + 216) = v20;
                v67 = *(uint32_u *)v11;
                v17 = v66;
            } while (v66 < v67);
            v16 = v67;
        continue_b42:
            shadow_3 = shadow_3 + v16;
            v11 = v11 + 24;
            v68 = a1->f0x10_32;
            v69 = local_f4 + 1;
            local_f4 = v69;
            local_e8 = (uint64_t)v11;
            v12 = (uint32_t)v69;
        } while (v69 < v68);
        v10 = local_e0;
        v4 = v68;
        v1 = (struct s_140a744c0_32 *)(uint64_t)(uint32_t)v69;
    continue_b44:
        v70 = v6 + 1;
        v71 = v5 << 1;
        shadow_1 = v70;
        v7 = v10 - 1;
        shadow_2 = v71;
        local_e0 = v7;
        v3 = v3 + 5248;
        v5 = v71;
        v6 = v70;
    } while (v10 != 1);
    return (uint64_t)v1;
}
