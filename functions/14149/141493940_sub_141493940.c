/* sub_141493940 @ 0x141493940
 * 1189 bytes, 63 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141493975 sub_14148ead0
 *   0x1414939b2 sub_141479870
 *   0x1414939cd sub_141479450
 *   0x141493a96 sub_141479760
 *   0x141493b04 sub_14147a220
 *   0x141493b5b sub_141478300
 *   0x141493bbf sub_1414525c0
 *   0x141493c06 sub_141452e90
 *   0x141493c12 sub_1414524d0
 *   0x141493c34 sub_14144e940
 *   0x141493c45 sub_14144e940
 *   0x141493c5d sub_141375930
 *   0x141493c6b sub_14144e940
 *   0x141493cbf sub_14144e940
 *   0x141493cd2 sub_14144e940
 *   0x141493cf1 sub_14144ea20
 *   0x141493d19 sub_1413b1650
 *   0x141493d2b (indirect)
 *   0x141493d37 sub_14135f700
 *   0x141493d45 sub_14135f720
 *   0x141493d6c (indirect)
 *   0x141493d8d (indirect)
 *   0x141493da9 sub_14135f720
 *   0x141493db7 sub_14135f700
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141493940(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x80_32, f0x84_32, f0x90_32, f0xb0_32, f0xb4_32, f0x14b_8 */

struct s_141493940_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_3) == 16, "");

struct s_141493940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_32) == 16, "");

struct s_141493940_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[6];
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_33) == 29, "");

struct s_141493940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_34) == 7, "");

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_141493940_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_35) == 12, "");

struct s_141493940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_36) == 64, "");

struct s_141493940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_37) == 16, "");

struct s_141493940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_38) == 16, "");

struct s_141493940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141493940_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_39) == 32, "");

struct s_141493940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_40) == 68, "");

struct s_141493940_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141493940_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_41) == 32, "");

struct s_141493940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_42) == 32, "");

struct s_141493940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_43) == 24, "");

struct s_141493940_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_44) == 24, "");

struct s_141493940_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_45) == 16, "");

struct s_141493940_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493940_46) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141493940 sub_141493940 (1189 bytes)
// likely: the result (heuristic)
int32_t sub_141493940(struct class_142016588 *this, float a2, float a3, struct s_141493940_3 *a4)
{
    void *v1, *v43, *v46, *v47, *v49, *v50, *v51, *v53;
    float v2, v3, v4, v10, v14;
    struct s_141493940_32 *v5;
    uint8_t v6, v11, v23, v38;
    uint32_t v7, v13, v15, v19, v22, v24, v25, v26, v42, v48, v52;
    int32_t v8;
    struct s_141493940_33 *v9;
    bool v12, v39;
    uint64_t v16, v17, v28, v31, v34, v36, v37;
    int64_t v18, v30;
    struct s_141493940_34 *v20;
    uint16_t v21;
    struct class_142016550 *v27;
    struct s_141493940_35 *v29;
    struct s_141493940_36 *v32;
    struct s_141493940_38 *v33;
    struct s_141493940_40 *v35;
    struct s_141493940_44 *v40;
    struct s_141493940_46 *v41;
    struct s_14135f700_0 *v44;
    struct s_14135f720_0 *v45;
    struct s_14135f720_0 *v54;
    struct s_14135f700_0 *v55;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_108[24];
    uint64_t local_f0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_a8;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x14b_8 & 3) != 0) {
        sub_14148ead0(this);
        this->f0x14b_8 = this->f0x14b_8 & 0xfc;
    }
    v1 = (void *)this + 80;
    v2 = a2 - (this->f0x80_f32 - this->f0xb0_f32);
    v3 = a3 - (this->f0x84_f32 - this->f0xb4_f32);
    v4 = (float)(int64_t)(uint64_t)(uint32_t)sub_141479870(v1) + v3;
    sub_141479450(v1, &local_b8, v4);
    v5 = (struct s_141493940_32 *)local_b8;
    v6 = 0;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v8 = local_a8;
        if ((uint32_t)v8 >= v5->f0x8_64 || v8 < 0) {
            return (uint32_t)v6;
        }
        v9 = *(ptr_u *)(v5->f0x0_64 + ((uint64_t)(uint32_t)v8 << 3));
        v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9->f0xc_32));
        if (!(v2 >= v10)) {
            return (uint32_t)v6;
        }
        v11 = v9->f0x0_32 >> 31;
        v12 = v11 == 0;
        if (v12) {
            v13 = v9->f0x14_32;
        } else {
            v13 = v9->f0x14_16;
        }
        if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) + v10 >= v2)) {
            return (uint32_t)v6;
        }
        v14 = v2 - v10 + (float)(int64_t)(uint64_t)this->f0x90_32;
        if (v12) {
            v15 = v9->f0x4_32;
        } else {
            v15 = v9->f0x1c_8;
        }
        v16 = sub_141479760(v9);
        local_170 = 0;
        local_160 = 0;
        local_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_180 = 0;
        local_188 = 0;
        local_138 = 0;
        local_130 = 0;
        local_118 = 0;
        v17 = (v11 != 0 ? (uint32_t)30 : 42) + (uint64_t)v9;
        local_1a8 = v17;
        local_178 = 0xffffffffffffffff;
        local_168 = 0xffffffffffffffff;
        *(uint128_u *)local_128 = 0;
        local_198 = v16;
        local_1a0 = v17 + ((uint64_t)v15 << 3);
        sub_14147a220(&local_1a8);
        v18 = 0;
        v19 = 0;
        for (;;) {
            v20 = (struct s_141493940_34 *)local_1a8;
            if (v20 == NULL || (uint64_t)v20 >= local_1a0) break;
            v21 = v20->f0x2_16;
            if (((v20->f0x6_8 >> 6) & 1) == 0) {
                v22 = v21;
            } else {
                v22 = -(uint32_t)v21;
            }
            v18 = (uint32_t)v18 + v22;
            if (!((float)v18 > v14)) goto continue_141493b4d;
            v23 = v20->f0x6_8 >> 7;
            if (v23 == 0 || a4 == NULL) {
                v6 = v23;
                break;
            }
            a4->f0x0_64 = 0;
            a4->f0x8_64 = 0;
            v24 = v9->f0x8_32;
            if ((uint8_t)(v9->f0x0_32 >> 31) == 0) {
                v25 = v24;
            } else {
                v26 = v24 & 0xffffff;
                v25 = v26 == 0xffffff ? 0xffffffff : v26;
            }
            v27 = (struct class_142016550 *)this->f0x10_64;
            shadow_0 = 0;
            v28 = v25 + v19;
            sub_1414525c0(v27, &local_1b8, v28, &shadow_0);
            v29 = (struct s_141493940_35 *)local_1b8;
            if (v29 == NULL) {
                v6 = v23;
                break;
            }
            v30 = local_1b0;
            if (v30 < 0 || v30 >= (int32_t)v29->f0x8_32) {
                v6 = v23;
                break;
            }
            v31 = shadow_0;
            v32 = *(ptr_u *)(v29->f0x0_64 + (v30 << 3));
            sub_141452e90(v32, local_98, v31, v31 + 1);
            sub_1414524d0(v32, local_108);
            while (local_c8 < *(uint64_u *)(local_d0 + 8)) {
                v33 = (struct s_141493940_38 *)sub_14144e940(local_108);
                v34 = v33->f0x8_64 + v32->f0x38_64;
                v35 = *(ptr_u *)(sub_14144e940(local_108) + 24);
                if ((v35->f0x42_16 & 0x100) != 0) {
                    if (sub_141375930((void *)v35 + 24) != 0) {
                        v36 = (*(uint64_u *)(*(uint64_u *)(sub_14144e940(local_108) + 24) + 24) & 0xfffffffffffffffc) + 12;
                        v37 = (local_80 & 0xfffffffffffffffc) + 12 - v36;
                        do {
                            v38 = *(uint8_t *)(v36 + v37);
                            v39 = *(uint8_t *)v36 != v38;
                            if (v39) break;
                            v36 = v36 + 1;
                        } while (v38 != 0);
                        if (!v39) {
                            if (a4->f0x8_64 + a4->f0x0_64 >= v34) {
                                v40 = (struct s_141493940_44 *)sub_14144e940(local_108);
                                a4->f0x8_64 = a4->f0x8_64 + v40->f0x10_64;
                                goto continue_b41;
                            }
                            if (v34 > v28) break;
                            a4->f0x0_64 = v34;
                            a4->f0x8_64 = *(uint64_u *)(sub_14144e940(local_108) + 16);
                            goto continue_b41;
                        }
                    }
                }
                if (v34 > v28) break;
                a4->f0x0_64 = 0;
                a4->f0x8_64 = 0;
            continue_b41:
                sub_14144ea20(local_108);
            }
            v41 = (struct s_141493940_46 *)local_f0;
            if (v41 != NULL) {
                v42 = v41->f0x0_32;
                v41->f0x0_32 = v42 - 1;
                if (v42 == 1) {
                    sub_1413b1650(v41);
                    v43 = *(ptr_u *)&g_14251f348;
                    VCALL(v43, 12)(v43, v41) /* likely */;
                }
            }
            v44 = (struct s_14135f700_0 *)local_68;
            if (v44 != NULL) {
                sub_14135f700(v44);
            }
            v45 = (struct s_14135f720_0 *)local_70;
            if (v45 != NULL) {
                sub_14135f720(v45);
            }
            v46 = (void *)(local_80 & 0xfffffffffffffffc);
            v47 = v46 + 8;
            v48 = *(uint32_u *)v47;
            *(uint32_u *)v47 = v48 - 1;
            if (v48 == 1) {
                v49 = *(ptr_u *)&g_14251f348;
                VCALL(v49, 12)(v49, v46) /* likely */;
            }
            v50 = (void *)(local_90 & 0xfffffffffffffffc);
            v51 = v50 + 8;
            v52 = *(uint32_u *)v51;
            *(uint32_u *)v51 = v52 - 1;
            if (v52 != 1) {
                v6 = v23;
                break;
            }
            v53 = *(ptr_u *)&g_14251f348;
            VCALL(v53, 12)(v53, v50) /* likely */;
            v6 = v23;
            break;
        continue_141493b4d:
            v19 = v19 + ((uint32_t)v20->f0x4_16 >> 12);
            sub_141478300(&local_1a8);
        }
        v54 = *(ptr_u *)&local_128[8];
        if (v54 != NULL) {
            sub_14135f720(v54);
        }
        v55 = *(ptr_u *)local_128;
        if (v55 != NULL) {
            sub_14135f700(v55);
        }
        v7 = v6;
    }
    return v7;
}
