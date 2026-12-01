/* sub_1408cddf0 @ 0x1408cddf0
 * 1931 bytes, 74 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cde94 sub_1402d86e0
 *   0x1408cdeef sub_1417096b8
 *   0x1408cdef9 sub_140374230
 *   0x1408cdf15 sub_1402d86e0
 *   0x1408cdfaf sub_14030ce40
 *   0x1408ce048 sub_1408da150
 *   0x1408ce08c sub_14036c500
 *   0x1408ce1c4 sub_140388610
 *   0x1408ce1d6 sub_140388610
 *   0x1408ce25e (indirect)
 *   0x1408ce33e sub_1402d7bd0
 *   0x1408ce363 sub_140324c10
 *   0x1408ce46b sub_14038f5c0
 *   0x1408ce4a6 sub_140301160
 *   0x1408ce4cf sub_140324820
 *   0x1408ce504 sub_1403933c0
 *   0x1408ce532 __security_check_cookie
 * structure: 37 ifs, 0 switches, 7 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1408cddf0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xc8_64, f0xd0_32, f0xe8_64, f0xf0_32, f0x110_32, f0x11c_32, f0x128_64, f0x130_32, f0x138_64, f0x140_64, f0x148_32, f0x150_32, f0x150_64, f0x154_32, f0x158_32, … (18 in all) */

struct s_140301160_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cddf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_32) == 28, "");

struct s_1408cddf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_33) == 249, "");

struct s_1408cddf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_34) == 76, "");

struct s_1408cddf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408cddf0_36 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_35) == 648, "");

struct s_1408cddf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_36) == 168, "");

struct s_1408cddf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_37) == 412, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cddf0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_38) == 12, "");

struct s_1408cddf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_39) == 432, "");

struct s_1408cddf0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408cddf0_40 * */
    uint64_t f0x8_64; /* struct s_1408cddf0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_40) == 16, "");

struct s_1408cddf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408cddf0_42 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_41) == 256, "");

struct s_1408cddf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408cddf0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_42) == 136, "");

struct s_1408cddf0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_43) == 28, "");

struct s_1408cddf0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_44) == 68, "");

struct s_1408cddf0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_45) == 48, "");

struct s_1408cddf0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cddf0_46) == 56, "");

// 0x1408cddf0 sub_1408cddf0 (1931 bytes)
// likely: the result (heuristic)
int32_t sub_1408cddf0(struct class_141cd79b0 *a1, float a2)
{
    uint32_t v1, v5, v7, v12, v28, v44, v45, v46, v47, v48, v49, v50, v52, v56, v59;
    struct s_140301160_0 *v2;
    struct s_1408cddf0_33 *v3;
    struct s_1408cddf0_34 *v4;
    int32_t v6, v8, v30, v32, v36, v37, v38, v40, v43, v54;
    struct s_1408cddf0_35 *v9;
    struct s_1408cddf0_36 *v10;
    struct s_1408cddf0_37 *v11;
    uint128_t v13, v17, v18, v19, v20;
    void *v14, *v24, *v27, *v31, *v33, *v35, *v41, *v53, *v55;
    struct s_1408cddf0_38 *v15;
    struct s_14036c520_0 *v16;
    float v21, v22, v23;
    struct s_1408cddf0_40 *v25;
    int64_t v26;
    struct s_1408cddf0_41 *v29;
    struct s_1408cddf0_42 *v34;
    uint64_t v39, v42, v51, v58, v61;
    struct s_1408cddf0_43 *v57;
    struct s_1408cddf0_44 *v60;
    struct s_1408cddf0_45 *v62;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_108[64];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    local_168 = (uint64_t)&a1->f0xe8_64;
    *(uint32_u *)local_160 = 0;
    *(uint32_u *)&local_160[4] = 1;
    local_158 = (uint64_t)a1 + 248;
    local_150 = 0xffffffff;
    local_14c = 0;
    *(uint32_u *)local_148 = 0;
    if (a1->f0x110_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(local_160);
        v1 = local_14c;
    }
    local_140 = (uint64_t)&a1->f0xe8_64;
    local_138 = (uint64_t)&a1->f0xe8_64;
    *(uint64_u *)local_130 = 0;
    v2 = (void *)a1 + 232;
    for (;;) {
        if ((int32_t)v1 < 0 || (int32_t)v1 >= *(int32_u *)(local_158 + 24)) break;
        v3 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_168 + (int64_t)(int32_t)v1 * 24 + 8);
        if ((v3->f0xf8_8 & 0x10) != 0 || (v3->f0x10_64 & 0x2000000000000000) != 0) {
            sub_14038f780();
            sub_140374230(v2, v1);
            *(uint32_u *)local_130 = 1;
        }
        local_150 = local_150 & ~*(uint32_u *)&local_160[4];
        sub_1402d86e0(local_160);
        v1 = local_14c;
        v2 = (struct s_140301160_0 *)local_140;
    }
    if (*(uint32_u *)local_130 != 0 && *(uint32_u *)&local_130[4] != 0) {
        v4 = (struct s_1408cddf0_34 *)local_138;
        v5 = v4->f0x8_32 - v4->f0x34_32;
        if (v5 < 4) {
            v6 = 1;
        } else {
            v7 = v5 >> 1;
            v6 = (uint32_t)1 << ((uint8_t)((32 - clz32(v7 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v7 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v5 >= 1) {
            v8 = v4->f0x48_32;
            if (v8 != 0) {
                if (v8 >= v6 && v8 <= v6) goto L_b19;
            }
            v4->f0x48_32 = v6;
            sub_14030ce40(v4);
        }
    }
L_b19:
    if ((int32_t)a1->f0x148_32 < 1) {
        return 0;
    }
    v9 = (struct s_1408cddf0_35 *)a1->f0x138_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1408cddf0_36 *)v9->f0x90_64;
    if (v10 == NULL) {
        return 0;
    }
    a1->f0x150_64 = v10->f0x90_64;
    a1->f0x158_32 = v10->f0x98_32;
    a1->f0x15c_64 = v10->f0x9c_64;
    a1->f0x164_32 = v10->f0xa4_32;
    v11 = *(ptr_u *)a1->f0x140_64;
    if (v11 != NULL) {
        v12 = v11->f0x198_32;
        if (v12 != -1) {
            sub_1408da150(v9, &local_c8, v12);
            v13 = local_b8;
            a1->f0x150_32 = v13;
            a1->f0x154_32 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
            a1->f0x158_32 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
            v14 = *(ptr_u *)(a1->f0x138_64 + 640);
            if (v14 == NULL) {
                v15 = (struct s_1408cddf0_38 *)sub_140388610((void *)v11 + 380, &local_120);
            } else {
                v16 = (struct s_14036c520_0 *)sub_14036c500(local_108, v14 + 188);
                v17 = *(uint128_u *)v16;
                v18 = *(uint128_u *)((void *)v16 + 16);
                v19 = *(uint128_u *)((void *)v16 + 32);
                v20 = *(uint128_u *)((void *)v16 + 48);
                v21 = v11->f0x184_f32;
                v22 = v11->f0x180_f32;
                v23 = v11->f0x17c_f32;
                *(float_u *)local_178 = as_f32((uint32_t)v17) * v23 + as_f32((uint32_t)v18) * v22 + as_f32((uint32_t)v19) * v21 + as_f32((uint32_t)v20) * 0.0f;
                *(float_u *)&local_178[4] = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5)) * v23 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5)) * v22 + as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 5, 5)) * v21 + as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 5, 5)) * 0.0f;
                local_170 = as_u32(as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6)) * v23 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6)) * v22 + as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6)) * v21 + as_f32((uint32_t)v_shuffle32x4(v20, v20, 2, 2, 6, 6)) * 0.0f);
                local_16c = as_u32(as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7)) * v23 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7)) * v22 + as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7)) * v21 + as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7)) * 0.0f);
                v15 = (struct s_1408cddf0_38 *)sub_140388610(local_178, &local_120);
            }
            a1->f0x15c_64 = v15->f0x0_64;
            a1->f0x164_32 = v15->f0x8_32;
        }
    }
    local_168 = (uint64_t)&g_1423b0d20;
    *(uint64_u *)local_160 = *(uint64_u *)&g_1423b0d30;
    local_158 = *(uint64_u *)&g_1423b0d48;
    local_150 = 0;
    *(uint64_u *)local_148 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_168;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v24 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v25 = (struct s_1408cddf0_40 *)VCALL(v24, 6)(v24, &g_1423b0d20, (void *)a1 + 336, a1->f0xb0_32, 8339) /* likely */;
    *(uint64_u *)local_178 = 0;
    local_170 = 0;
    local_16c = 0;
    v26 = 0;
    v27 = NULL;
    v28 = 0;
    while (v25 != NULL) {
        v29 = (struct s_1408cddf0_41 *)v25->f0x8_64;
        if (v29 == NULL || (v29->f0xfc_32 & 0x4000000) == 0 || (v29->f0xf8_8 & 0x10) != 0) continue;
        v30 = a1->f0xd0_32;
        if (v30 >= 1) {
            v31 = (void *)a1->f0xc8_64;
            v32 = 0;
            do {
                v33 = *(ptr_u *)v31;
                if (v33 != NULL) {
                    v34 = (struct s_1408cddf0_42 *)v29->f0x50_64;
                    if (v34 == NULL) goto continue_1408ce2f8;
                    while (v34 != v33) {
                        v34 = (struct s_1408cddf0_42 *)v34->f0x80_64;
                        if (v34 == NULL) goto continue_1408ce2f8;
                    }
                }
                if ((int32_t)v26 >= 1) {
                    v35 = v27;
                    v36 = 0;
                    do {
                        if (*(uint64_u *)v35 == (uint64_t)v29) goto L_b50;
                        v37 = v36 + 1;
                        v35 = v35 + 8;
                        v36 = v37;
                    } while (v36 < (int32_t)v26);
                }
                v38 = (uint32_t)v26 + 1;
                local_170 = v38;
                if (v38 > (int32_t)v28) {
                    v39 = sub_1402d7bd0((uint32_t)v38, v28, 8);
                    v28 = v39;
                    local_16c = v39;
                    if (v27 != NULL || (int32_t)v39 >= 1) {
                        v27 = (void *)sub_140324c10(v27, (uint32_t)(v39 << 3), 8) /* likely */;
                        *(ptr_u *)local_178 = v27;
                    }
                }
                *(uint64_u *)(v27 + ((int64_t)(int32_t)v26 << 3)) = v25->f0x8_64;
                v26 = (uint32_t)v38;
                goto L_b50;
            continue_1408ce2f8:
                v40 = v32 + 1;
                v31 = v31 + 8;
                v32 = v40;
            } while (v32 < v30);
        }
    L_b50:
        v25 = (struct s_1408cddf0_40 *)v25->f0x0_64;
    }
    if ((int32_t)v26 >= 1) {
        v41 = v27;
        do {
            v42 = *(uint64_u *)v41;
            v43 = a1->f0x130_32;
            if (v43 != 0) {
                v44 = ((uint32_t)v42 << 8) ^ (0x9e3779b9 - (uint32_t)v42);
                v45 = -(uint32_t)(v42 + v44) ^ (v44 >> 13);
                v46 = ((uint32_t)v42 - v45 - v44) ^ (v45 >> 12);
                v47 = (v44 - v46 - v45) ^ (v46 << 16);
                v48 = (v45 - v47 - v46) ^ (v47 >> 5);
                v49 = (v46 - v48 - v47) ^ (v48 >> 3);
                v50 = (v49 << 10) ^ (v47 - v49 - v48);
                v51 = a1->f0x128_64;
                v52 = *(uint32_u *)(((v51 == 0 ? (uint64_t)a1 + 288 : 0) | v51) + ((((int32_t)(v48 - v50 - v49) ^ ((uint64_t)v50 >> 15)) & ((int64_t)v43 - 1)) << 2));
                v53 = (void *)a1->f0xe8_64;
                v54 = v52;
                while (v54 != -1) {
                    v55 = v53 + (int64_t)v54 * 24;
                    if (*(uint64_u *)v55 == v42) goto continue_b60;
                    v56 = *(uint32_u *)(v55 + 16);
                    v54 = v56;
                }
            }
            v57 = (struct s_1408cddf0_43 *)sub_14038f5c0(32) /* likely */;
            local_120 = (uint64_t)v57;
            v58 = *(uint64_u *)v41;
            v57->f0x0_64 = v58;
            v57->f0xc_32 = as_u32(a2);
            v57->f0x18_32 = v57->f0x18_32 & 0xfffffffe;
            v57->f0x10_64 = 0;
            v57->f0x8_32 = 0;
            local_c8 = v58;
            local_c0 = (uint64_t)v57;
            sub_140301160((void *)a1 + 232, local_128, &local_c8, 0);
        continue_b60:
            v41 = v41 + 8;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    v59 = a1->f0xf0_32 - a1->f0x11c_32;
    if (v27 != NULL) {
        sub_140324820(v27) /* likely */;
    }
    v60 = (struct s_1408cddf0_44 *)local_168;
    if (v60 != NULL && local_150 == 0) {
        local_150 = 1;
        v60->f0x40_32 = v60->f0x40_32 - 1;
        v61 = local_158;
        v62 = (struct s_1408cddf0_45 *)local_168;
        if (v61 != v62->f0x28_64) {
            sub_1403933c0(v62, v61);
            v62 = (struct s_1408cddf0_45 *)local_168;
        }
        v62->f0x10_64 = *(uint64_u *)local_160;
        *(uint64_u *)(local_168 + 48) = *(uint64_u *)local_148;
    }
    return v59;
}
