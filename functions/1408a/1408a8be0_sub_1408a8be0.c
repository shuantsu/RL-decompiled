/* sub_1408a8be0 @ 0x1408a8be0
 * 1981 bytes, 77 blocks, 451 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a8c49 (indirect)
 *   0x1408a8c7c (indirect)
 *   0x1408a8c98 (indirect)
 *   0x1408a8cd6 (indirect)
 *   0x1408a8cfd (indirect)
 *   0x1408a8d52 (indirect)
 *   0x1408a8d86 (indirect)
 *   0x1408a8dd1 (indirect)
 *   0x1408a8e0d (indirect)
 *   0x1408a8e63 (indirect)
 *   0x1408a8e7f (indirect)
 *   0x1408a8ef2 (indirect)
 *   0x1408a8f0f sub_1405b61e0
 *   0x1408a8f1b sub_1405ba710
 *   0x1408a8f98 (indirect)
 *   0x1408a90e8 sub_140339440
 *   0x1408a90f4 sub_14033a520
 *   0x1408a9175 (indirect)
 *   0x1408a91e8 sub_14073d160
 *   0x1408a9283 (indirect)
 *   0x1408a92f6 sub_1403933c0
 *   0x1408a934b sub_1403933c0
 *   0x1408a9375 __security_check_cookie
 * structure: 38 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a8be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a8be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a8be0_39 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a8be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_1) == 48, "");

struct s_1408a8be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_0) == 156, "");

struct s_1408a8be0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a8be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_33) == 432, "");

struct s_1408a8be0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408a8be0_34 * */
    uint64_t f0x8_64; /* struct s_1408a8be0_35 * */
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_34) == 100, "");

struct s_1408a8be0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408a8be0_36 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_35) == 256, "");

struct s_1408a8be0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a8be0_36 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_36) == 828, "");

struct s_1408a8be0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_37) == 404, "");

struct s_1408a8be0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a8be0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_38) == 136, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a8be0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_39) == 160, "");

struct s_1408a8be0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_40) == 68, "");

struct s_1408a8be0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_41) == 48, "");

struct s_1408a8be0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_42) == 56, "");

struct s_1408a8be0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_43) == 48, "");

struct s_1408a8be0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8be0_44) == 56, "");

// 0x1408a8be0 sub_1408a8be0 (1981 bytes)
// likely: that there is no result (heuristic)
void sub_1408a8be0(struct s_1408a8be0_0 *a1, struct s_1408a8be0_1 *a2)
{
    struct s_1408a8be0_32 *v1, *v3, *v8, *v10, *v13, *v15, *v18, *v20, *v22, *v27, *v31, *v32, *v43, *v46;
    uint64_t v2, v4, v6, v7, v9, v11, v14, v16, v19, v21, v23, v25, v26, v28, v42, v47, v51, v53;
    void *v5, *v24, *v29, *v33;
    uint32_t v12, v17;
    struct s_1408a8be0_34 *v30;
    struct s_1408a8be0_35 *v34, *v41;
    uint8_t v35, v44, v45, v48, v49;
    struct s_1408a8be0_36 *v36, *v38;
    struct s_1408a8be0_37 *v37;
    int32_t v39;
    struct s_1408a8be0_38 *v40;
    struct s_1408a8be0_40 *v50;
    struct s_1408a8be0_41 *v52;
    struct s_1408a8be0_43 *v54;
    uint32_t local_248;
    uint32_t local_244;
    uint16_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_d8[128];

    local_238 = 0;
    v1 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_238) /* likely */;
    local_1d8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_1d8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_1d8;
    local_230 = 0;
    v8 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_230) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v11 = v10->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_1e8) /* likely */;
    v12 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v12 & 2) != 0) {
        local_1e8 = a1->f0x90_64;
        local_1e0 = a1->f0x98_32;
    }
    local_244 = 0;
    *(uint32_u *)&g_1423b0d1c = v12 & 0xfffffffd;
    v13 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v14 = v13->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_244) /* likely */;
    local_244 = local_244 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v15 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v16 = v15->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &local_1f8) /* likely */;
    v17 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v17 & 2) != 0) {
        local_1f8 = 0;
        local_1f0 = 0;
    }
    local_248 = 0;
    *(uint32_u *)&g_1423b0d1c = v17 & 0xfffffffd;
    v18 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v19 = v18->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v18->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &local_248) /* likely */;
    local_248 = local_248 != 0;
    local_1d0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v20 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v21 = v20->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &local_1d0) /* likely */;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v22 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    v23 = v22->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v24 = *(ptr_u *)&g_1423b0dd8;
    if (v24 != NULL) {
        VCALL(v24, 52)(v24, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v25 = *(uint64_u *)&g_1423b0dd0;
    local_1b0 = v25;
    v26 = v25 != 0 ? v25 : (uint64_t)&local_108;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_188 = 0;
        *(uint128_u *)v26 = 0;
        *(uint128_u *)(v26 + 16) = 0;
        *(uint64_u *)(v26 + 32) = local_188;
    }
    v27 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
    if (v27->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v27 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_238 == 0) {
        v28 = *(uint64_u *)&g_1424f7ea8;
        if (v28 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v28 = *(uint64_u *)&g_1424f7ea8;
        }
        local_238 = v28;
    }
    local_228 = (uint64_t)&g_1423b0d20;
    local_220 = *(uint64_u *)&g_1423b0d30;
    local_218 = *(uint64_u *)&g_1423b0d48;
    local_210 = 0;
    local_208 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_228;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v29 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v30 = (struct s_1408a8be0_34 *)VCALL(v29, 6)(v29, &g_1423b0d20, &local_1e8, local_230, 1) /* likely */;
    local_200 = local_248 != 0 ? (uint32_t)8383 : 8326;
    v31 = (struct s_1408a8be0_32 *)a2->f0x28_64;
    local_240 = v31->f0x0_16;
    v32 = (void *)v31 + 2;
    local_1c8 = (uint64_t)v32;
    a2->f0x28_64 = (uint64_t)v32;
    for (;;) {
        *(uint64_u *)v7 = 0;
        *(uint128_u *)local_178 = 0;
        local_168 = 0;
        local_158 = 0;
        local_150 = 0x3f800000;
        local_14c = 0xffffffff;
        local_148 = 0;
        local_138 = 0;
        local_128 = 0;
        local_120 = 0;
        local_118 = 0xffffffff;
        local_114 = 0;
        if (v30 != NULL) {
            v33 = (void *)local_238;
            for (;;) {
                v34 = (struct s_1408a8be0_35 *)v30->f0x8_64;
                if (v34 == NULL || (void *)v34 == a1 || (v34->f0xfc_32 & 0x4000000) == 0) goto continue_b50;
                v35 = v34->f0xf8_32;
                if ((v35 & 0x10) != 0) goto continue_b50;
                if (v33 != NULL) {
                    v36 = (struct s_1408a8be0_36 *)v34->f0x50_64;
                    if (v36 == NULL) goto continue_b50;
                    while (v36 != v33) {
                        v36 = (struct s_1408a8be0_36 *)v36->f0x80_64;
                        if (v36 == NULL) goto continue_b50;
                    }
                }
                if (local_244 != 0 && (v35 & 2) != 0) goto continue_b50;
                v37 = (struct s_1408a8be0_37 *)local_1d0;
                if (v37 != NULL) {
                    v38 = (struct s_1408a8be0_36 *)v34->f0x50_64;
                    if ((v37->f0x190_32 & 0x4000) == 0) goto continue_b50;
                    if (*(uint64_u *)&g_1423de3a8 == 0) {
                        *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
                        sub_14033a520();
                        v33 = (void *)local_238;
                    }
                    if ((uint64_t)v37 == *(uint64_u *)&g_1423de3a8 || v38 == NULL) goto continue_b50;
                    for (;;) {
                        v39 = 0;
                        for (;;) {
                            if (v39 < 0 || v39 >= (int32_t)v38->f0x338_32) break;
                            v40 = *(ptr_u *)(v38->f0x330_64 + ((int64_t)v39 << 4));
                            if (v40 == NULL) goto continue_1408a9151;
                            do {
                                if ((void *)v40 == v37) goto break_b47;
                                v40 = (struct s_1408a8be0_38 *)v40->f0x80_64;
                            } while (v40 != NULL);
                        continue_1408a9151:
                            v39 = v39 + 1;
                        }
                        v38 = (struct s_1408a8be0_36 *)v38->f0x80_64;
                        if (v38 == NULL) goto continue_b50;
                    }
                }
            break_b47:
                v41 = (struct s_1408a8be0_35 *)v30->f0x8_64;
                VCALL(v41, 79)(v41, &local_1a8, 0, v33) /* likely */;
                local_1c0 = as_u32((as_f32(local_1a8) + as_f32(local_19c)) * 0.5f);
                local_1bc = as_u32((as_f32(local_1a4) + as_f32(local_198)) * 0.5f);
                local_1b8 = as_u32((as_f32(local_1a0) + as_f32(local_194)) * 0.5f);
                sub_14073d160(*(uint64_u *)&g_1424ffc98, local_178, a1, &local_1c0, &local_1e8, local_200, &local_1f8, 0);
                v42 = *(uint64_u *)&local_178[8];
                if (v42 == 0 || v42 == v30->f0x8_64) {
                    *(uint64_u *)v7 = v30->f0x8_64;
                    if (local_1b0 != 0) {
                        *(uint32_u *)(v26 + 16) = v30->f0x2c_32;
                        *(uint32_u *)(v26 + 20) = v30->f0x60_32;
                        *(uint64_u *)(v26 + 24) = v30->f0x50_64;
                        *(uint64_u *)(v26 + 32) = v30->f0x40_64;
                    }
                    v30 = (struct s_1408a8be0_34 *)v30->f0x0_64;
                    break;
                }
                v33 = (void *)local_238;
            continue_b50:
                v30 = (struct s_1408a8be0_34 *)v30->f0x0_64;
                if (v30 == NULL) break;
            }
            v32 = (struct s_1408a8be0_32 *)local_1c8;
        }
        if (*(uint64_u *)v7 == 0) {
            a2->f0x28_64 = (uint64_t)local_240 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        v43 = (struct s_1408a8be0_32 *)a2->f0x28_64;
        v44 = v43->f0x0_8;
        if (v44 == 48) {
            v45 = v44;
        } else {
            v45 = v44;
            v46 = v43;
            for (;;) {
                if (v45 == 49) {
                    v43 = v46;
                    break;
                }
                v47 = v43->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v43->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v47 << 3)))(a2->f0x20_64, a2, local_d8) /* likely */;
                v43 = (struct s_1408a8be0_32 *)a2->f0x28_64;
                v48 = v43->f0x0_8;
                if (v48 == 48) {
                    v45 = v48;
                    break;
                }
                v45 = v48;
                v46 = v43;
            }
        }
        v49 = v43->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v43->f0x1_8;
        if (v49 == 49) {
            a2->f0x28_64 = (uint64_t)v32;
        }
        if (v45 == 48) break;
    }
    v50 = (struct s_1408a8be0_40 *)local_228;
    if (v50 != NULL && local_210 == 0) {
        local_210 = 1;
        v50->f0x40_32 = v50->f0x40_32 - 1;
        v51 = local_218;
        v52 = (struct s_1408a8be0_41 *)local_228;
        if (v51 != v52->f0x28_64) {
            sub_1403933c0(v52, v51);
            v52 = (struct s_1408a8be0_41 *)local_228;
        }
        v52->f0x10_64 = local_220;
        *(uint64_u *)(local_228 + 48) = local_208;
        local_220 = 0;
        v50 = (struct s_1408a8be0_40 *)local_228;
    }
    if (v50 != NULL && local_210 == 0) {
        local_210 = 1;
        v50->f0x40_32 = v50->f0x40_32 - 1;
        v53 = local_218;
        v54 = (struct s_1408a8be0_43 *)local_228;
        if (v53 != v54->f0x28_64) {
            sub_1403933c0(v54, v53);
            v54 = (struct s_1408a8be0_43 *)local_228;
        }
        v54->f0x10_64 = local_220;
        *(uint64_u *)(local_228 + 48) = local_208;
    }
    return;
}
