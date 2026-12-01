/* sub_14027d350 @ 0x14027d350
 * 1450 bytes, 76 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027d621 sub_1402812d0
 *   0x14027d636 __security_check_cookie
 *   0x14027d76f (indirect)
 *   0x14027d82e sub_140281460
 *   0x14027d8b9 (indirect)
 * structure: 36 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423afe04 g_1423afe04 read|write 4
 * interface:
 *   signature: void sub_14027d350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027d350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[55];
    uint64_t f0x80_64; /* struct s_14027d350_33 * */
    uint8_t _pad_0x88[56];
    uint64_t f0xc0_64; /* struct s_1402812d0_1 * */
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d350_0) == 240, "");

struct s_14027d350_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d350_3) == 12, "");

struct s_14027d350_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d350_2) == 12, "");

struct s_1402812d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14027d350_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d350_32) == 16, "");

struct s_14027d350_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d350_33) == 44, "");

// 0x14027d350 sub_14027d350 (1450 bytes)
// likely: that there is no result (heuristic)
void sub_14027d350(struct s_14027d350_0 *a1, void *a2, struct s_14027d350_2 *a3, struct s_14027d350_3 *a4)
{
    uint8_t v1, v69;
    struct s_14027d350_33 *v2;
    int32_t v3, v4, v8, v27, v31, v32, v47, v49, v50, v53, v60, v61, v63, v66, v68, v72, v73, v74;
    uint32_t v5, v30, v34, v41, v42, v43, v45, v64, v65, v67, v70;
    uint64_t v6, v7, v54, v57, v59, v71;
    uint128_t v9, v28;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v36, v37,
        v38, v39, v40, v44, v46;
    uint16_t v29, v33, v35, v48, v51, v52, v55, v56, v58;
    struct s_14027d350_32 *v62;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint16_t local_f0;
    uint16_t local_ee;
    uint16_t local_ec;
    uint16_t local_e8;
    uint16_t local_e6;
    uint16_t local_e4;

    v1 = a1->f0x48_8;
    local_f8 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = (struct s_14027d350_33 *)a1->f0x80_64;
        if ((int32_t)a1->f0x44_32 < 1) {
            v3 = 0;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + 1;
                if (a3->f0x0_f32 > v2->f0x10_f32 || v2->f0x0_f32 > a4->f0x0_f32) {
                    v5 = 0;
                } else {
                    v5 = 1;
                }
                if (a3->f0x8_f32 > v2->f0x18_f32 || v2->f0x8_f32 > a4->f0x8_f32) {
                    v5 = 0;
                }
                if (a3->f0x4_f32 > v2->f0x14_f32) {
                    v5 = 0;
                } else if (v2->f0x4_f32 > a4->f0x4_f32) {
                    v5 = 0;
                }
                if (v2->f0x20_32 != -1) {
                    if (v5 == 0) {
                        v6 = (int32_t)v2->f0x20_32;
                        v7 = v6 << 6;
                        goto continue_b66;
                    }
                } else if (v5 != 0) {
                    VCALL(a2, 1)(a2, v2->f0x24_32, v2->f0x28_32) /* likely */;
                }
                v6 = 1;
                v7 = 64;
            continue_b66:
                v8 = v4 + (uint32_t)v6;
                v2 = (void *)v2 + v7;
                v4 = v8;
            } while (v4 < (int32_t)a1->f0x44_32);
        }
        if (*(int32_u *)&g_1423afe04 < v3) {
            *(uint32_u *)&g_1423afe04 = v3;
        }
    } else {
        v9 = *(uint128_u *)a3;
        v10 = a1->f0x10_f32;
        *(uint128_u *)local_108 = v9;
        if (!(v10 > as_f32((uint32_t)v9))) {
            v11 = as_f32((uint32_t)v9);
            v12 = as_f32((uint32_t)v9);
        } else {
            v11 = v10;
            v12 = v10;
        }
        v13 = *(float_u *)&local_108[4];
        v14 = a1->f0x14_f32;
        if (!(v14 > v13)) {
            v15 = v13;
        } else {
            v13 = v14;
            v15 = v14;
        }
        v16 = *(float_u *)&local_108[8];
        v17 = a1->f0x18_f32;
        if (!(v17 > v16)) {
            v18 = v16;
            v19 = v16;
            v20 = v16;
            v21 = v16;
        } else {
            v16 = v17;
            v18 = v17;
            v19 = v17;
            v20 = v17;
            v21 = v17;
        }
        v22 = a1->f0x20_f32;
        if (v11 > v22) {
            v19 = v18;
            v12 = v22;
            v21 = v16;
        }
        v23 = a1->f0x24_f32;
        if (v13 > v23) {
            v15 = v23;
            v21 = v19;
        }
        v24 = a1->f0x28_f32;
        if (v20 > v24) {
            v21 = v24;
        }
        v25 = (v12 - v10) * a1->f0x30_f32;
        v26 = (v21 - v17) * a1->f0x38_f32;
        v27 = f32_to_i32_trunc((v15 - v14) * a1->f0x34_f32);
        v28 = *(uint128_u *)a4;
        v29 = (uint16_t)v27 & 0xfffe;
        v30 = ((uint64_t)(uint32_t)v27 & 0xffffffffffff0000) | v29;
        *(uint128_u *)local_108 = v28;
        v31 = f32_to_i32_trunc(v26);
        local_114 = v30;
        local_e6 = v29;
        v32 = f32_to_i32_trunc(v25);
        v33 = (uint16_t)v31 & 0xfffe;
        v34 = ((uint64_t)(uint32_t)v31 & 0xffffffffffff0000) | v33;
        local_118 = v34;
        local_e4 = v33;
        v35 = (uint16_t)v32 & 0xfffe;
        local_e8 = v35;
        if (!(v10 > as_f32((uint32_t)v28))) {
            v36 = as_f32((uint32_t)v28);
            v37 = as_f32((uint32_t)v28);
        } else {
            v36 = v10;
            v37 = v10;
        }
        v38 = *(float_u *)&local_108[4];
        if (!(v14 > v38)) {
            v39 = v38;
        } else {
            v38 = v14;
            v39 = v14;
        }
        v40 = *(float_u *)&local_108[8];
        if (!(v17 > v40)) {
            v41 = as_u32(v40);
            v42 = as_u32(v40);
            v43 = as_u32(v40);
            v44 = v40;
        } else {
            v41 = as_u32(v17);
            v42 = as_u32(v17);
            v43 = as_u32(v17);
            v40 = v17;
            v44 = v17;
        }
        if (v36 > v22) {
            v43 = v42;
            v37 = v22;
            v44 = as_f32(v41);
        }
        if (v38 > v23) {
            v39 = v23;
            v44 = as_f32(v43);
        }
        if (v40 > v24) {
            v44 = v24;
        }
        v45 = a1->f0xd0_32;
        v46 = (v44 - v17) * a1->f0x38_f32 + 1.0f;
        v47 = f32_to_i32_trunc((v37 - v10) * a1->f0x30_f32 + 1.0f);
        v48 = (uint16_t)v47 | 1;
        v49 = f32_to_i32_trunc((v39 - v14) * a1->f0x34_f32 + 1.0f);
        local_f0 = v48;
        v50 = f32_to_i32_trunc(v46);
        v51 = (uint16_t)v49 | 1;
        local_ee = v51;
        v52 = (uint16_t)v50 | 1;
        local_ec = v52;
        if (v45 == 0) {
            sub_140281460(a1, a2, &local_e8, &local_f0, 0, a1->f0x44_32);
        } else if (v45 == 1) {
            v53 = a1->f0xdc_32;
            local_110 = 0;
            if (v53 < 1) {
                return;
            }
            *(uint64_u *)local_108 = 0;
            v54 = 0;
            v55 = v52;
            v56 = v51;
            v57 = ((uint64_t)(uint32_t)v47 & 0xffffffffffff0000) | v48;
            v58 = v35;
            do {
                v59 = v54 + a1->f0xe8_64;
                if ((int32_t)-(((uint16_t)v57 >= *(uint16_u *)v59 ? (v55 >= *(uint16_u *)(v59 + 4) ? ((uint16_t)v34 <= *(uint16_u *)(v59 + 10)) & (uint32_t)((uint16_t)v30 <= *(uint16_u *)(v59 + 8)) : 0) & (v56 >= *(uint16_u *)(v59 + 2)) : 0) & (v58 <= *(uint16_u *)(v59 + 6))) > -1) goto continue_b44;
                v60 = *(uint32_u *)(v59 + 12);
                v61 = *(uint32_u *)(v59 + 16) + v60;
                v62 = (struct s_14027d350_32 *)(((int64_t)v60 << 4) + a1->f0xc0_64);
                if (v60 >= v61) {
                    v63 = 0;
                } else {
                    v63 = 0;
                    v64 = local_118;
                    v65 = local_114;
                    v66 = v60;
                    do {
                        v63 = v63 + 1;
                        v67 = v62->f0xc_32;
                        v68 = -(((uint16_t)v57 >= v62->f0x0_16 ? ((uint16_t)v64 <= v62->f0xa_16 ? (v55 >= v62->f0x4_16) & (uint32_t)(v56 >= v62->f0x2_16) : 0) & ((uint16_t)v65 <= v62->f0x8_16) : 0) & (v58 <= v62->f0x6_16));
                        v69 = v67 >> 31;
                        if (v69 != 0) {
                            if (v68 < 0) {
                                v70 = 1;
                                v71 = 16;
                                goto continue_b40;
                            }
                        } else if (v68 <= -1) {
                            VCALL(a2, 1)(a2, (uint32_t)((int32_t)v67 >> 21), v67 & 0x1fffff, v57) /* likely */;
                            v55 = local_ec;
                            v56 = local_ee;
                            v64 = local_e4;
                            v65 = local_e6;
                            v57 = local_f0;
                            v58 = local_e8;
                            v70 = 1;
                            v71 = 16;
                            goto continue_b40;
                        }
                        if (v69 == 0) {
                            v70 = 1;
                            v71 = 16;
                        } else {
                            v72 = -v67;
                            v70 = v72;
                            v71 = (int64_t)v72 << 4;
                        }
                    continue_b40:
                        v73 = v66 + v70;
                        v62 = (void *)v62 + v71;
                        v66 = v73;
                    } while (v66 < v61);
                    local_118 = v64;
                    v54 = *(uint64_u *)local_108;
                    local_114 = v65;
                    a1 = (struct s_14027d350_0 *)local_f8;
                }
                v34 = local_118;
                if (*(int32_u *)&g_1423afe04 < v63) {
                    *(uint32_u *)&g_1423afe04 = v63;
                }
            continue_b44:
                v54 = v54 + 32;
                v30 = local_114;
                v74 = local_110 + 1;
                local_110 = v74;
                *(uint64_u *)local_108 = v54;
            } while (v74 < (int32_t)a1->f0xdc_32);
        } else if (v45 == 2) {
            sub_1402812d0(a1, a1->f0xc0_64, a2, &local_e8, &local_f0);
        }
    }
    return;
}
