/* sub_1408a86d0 @ 0x1408a86d0
 * 1282 bytes, 56 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a8742 (indirect)
 *   0x1408a876f (indirect)
 *   0x1408a878b (indirect)
 *   0x1408a87d5 (indirect)
 *   0x1408a87fd (indirect)
 *   0x1408a884a (indirect)
 *   0x1408a886a sub_1405b61e0
 *   0x1408a8876 sub_1405ba710
 *   0x1408a88b3 sub_14043c8f0
 *   0x1408a8ad2 sub_14073d160
 *   0x1408a8b54 (indirect)
 *   0x1408a8baa __security_check_cookie
 * structure: 30 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a86d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a86d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a86d0_37 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a86d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_1) == 48, "");

struct s_1408a86d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_0) == 156, "");

struct s_1408a86d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a86d0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a86d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a86d0_36 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_33) == 249, "");

struct s_1408a86d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_34) == 144, "");

struct s_1408a86d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_35) == 1228, "");

struct s_1408a86d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a86d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_36) == 136, "");

struct s_1408a86d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a86d0_37) == 160, "");

// 0x1408a86d0 sub_1408a86d0 (1282 bytes)
// likely: that there is no result (heuristic)
void sub_1408a86d0(struct s_1408a86d0_0 *a1, struct s_1408a86d0_1 *a2)
{
    struct s_1408a86d0_32 *v1, *v4, *v9, *v11, *v14, *v15, *v19, *v43, *v46;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v16, v17, v32, v41, v47;
    void *v6, *v23, *v26, *v28, *v42;
    uint32_t v13, v20, v25;
    struct s_1408a86d0_33 *v18, *v31;
    int32_t v21, v22, v30, v33, v34, v35;
    struct s_1408a86d0_34 *v24;
    float v27, v38, v39, v40;
    struct s_1408a86d0_35 *v29;
    bool v36;
    struct s_1408a86d0_36 *v37;
    uint8_t v44, v45, v48, v49;
    uint16_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint8_t local_184[8];
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_d8[128];

    v1 = (struct s_1408a86d0_32 *)a2->f0x28_64;
    local_158 = (uint64_t)a2;
    local_160 = (uint64_t)a1;
    local_1c0 = 0;
    v2 = v1->f0x0_8;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_1c0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1408a86d0_32 *)a2->f0x28_64;
    local_1a0 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_1a0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    local_1c4 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_1a0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (struct s_1408a86d0_32 *)a2->f0x28_64;
    local_1a8 = v8;
    v10 = v9->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_1c4) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v11 = (struct s_1408a86d0_32 *)a2->f0x28_64;
    v12 = v11->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, local_1b8) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        v13 = a1->f0x98_32;
        *(uint64_u *)local_1b8 = a1->f0x90_64;
        local_1b0 = v13;
    }
    v14 = (struct s_1408a86d0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
    if (v14->f0x1_8 != 65) {
        v15 = (void *)v14 + 1;
    } else {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
        v15 = (struct s_1408a86d0_32 *)a2->f0x28_64;
    }
    if (local_1c0 == 0) {
        v17 = *(uint64_u *)&g_1424f7ea8;
        if (v17 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v17 = *(uint64_u *)&g_1424f7ea8;
            v15 = (struct s_1408a86d0_32 *)a2->f0x28_64;
        }
        local_1c0 = v17;
    }
    local_188 = 0xffffffff;
    local_170 = (uint64_t)&local_1c8;
    *(uint64_u *)local_184 = 0;
    local_168 = (uint64_t)&local_1c8;
    local_17c = 0;
    local_178 = 0;
    sub_14043c8f0(&local_188);
    v18 = (struct s_1408a86d0_33 *)local_178;
    v19 = (void *)v15 + 2;
    v20 = *(uint32_u *)&local_184[4];
    local_128 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e4 = 0;
    v21 = *(uint32_u *)local_184;
    *(uint128_u *)local_148 = 0;
    local_138 = 0;
    local_118 = 0;
    local_108 = 0;
    local_120 = 0x3f800000;
    local_11c = 0xffffffff;
    local_e8 = 0xffffffff;
    v22 = local_188;
    local_1c8 = v15->f0x0_16;
    local_150 = (uint64_t)v19;
    a2->f0x28_64 = (uint64_t)v19;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v20 == 0) {
            v23 = (void *)local_1a8;
            v24 = *(ptr_u *)&g_1424ffc98;
            v25 = *(uint32_u *)&g_1423c1738;
            v26 = (void *)local_1c0;
            v27 = as_f32(local_1c4);
            while (*(uint64_u *)v23 == 0) {
                v28 = (void *)v24->f0x78_64;
                v29 = *(ptr_u *)(v28 + ((int64_t)v21 << 3));
                v30 = v29->f0x68_32;
                if (v20 != 0) {
                    v31 = NULL;
                } else {
                    v31 = NULL;
                    v32 = v22;
                    while (v31 == NULL) {
                        for (;;) {
                            if (v29->f0x4c8_32 == 0 || v25 != 0) {
                                v33 = v22 + 1;
                                v32 = v32 + 1;
                                if (v33 < v30) {
                                    v22 = v33;
                                    goto L_b24;
                                }
                                v22 = v33;
                            }
                            v34 = v21 + 1;
                            if (v34 >= (int32_t)v24->f0x80_32) {
                                v20 = 1;
                                v21 = 0;
                                v22 = 0;
                                goto break_b27;
                            }
                            v29 = *(ptr_u *)(v28 + ((int64_t)v34 << 3));
                            v35 = v29->f0x68_32;
                            if (v29->f0x4c8_32 != 0 && v25 == 0) {
                                v30 = v35;
                                v21 = v34;
                                break;
                            }
                            v36 = (uint64_t)v29 != v24->f0x88_64;
                            if (v36 >= v35) {
                                v22 = v36;
                                v32 = v36;
                                v30 = v35;
                                v21 = v34;
                                break;
                            }
                            v32 = v36;
                            v22 = v36;
                            v30 = v35;
                            v21 = v34;
                        L_b24:
                            v31 = *(ptr_u *)(v29->f0x60_64 + (v32 << 3));
                            if (v31 != NULL) goto break_b27;
                        }
                    }
                }
            break_b27:
                if (v18 == NULL || (v18->f0xf8_8 & 0x12) != 0) goto continue_b42;
                if (v26 != NULL) {
                    v37 = (struct s_1408a86d0_36 *)v18->f0x50_64;
                    if (v37 == NULL) goto continue_b42;
                    while (v37 != v26) {
                        v37 = (struct s_1408a86d0_36 *)v37->f0x80_64;
                        if (v37 == NULL) goto continue_b42;
                    }
                }
                if (f32_unordered(v27, 0.0f) || f32_lessgreater(v27, 0.0f)) {
                    v38 = v18->f0x98_f32 - as_f32(local_1b0);
                    v39 = v18->f0x94_f32 - *(float_u *)&local_1b8[4];
                    v40 = v18->f0x90_f32 - *(float_u *)local_1b8;
                    if (!(v27 * v27 > v39 * v39 + v40 * v40 + v38 * v38)) goto continue_b42;
                }
                v41 = local_160;
                local_198 = 0;
                local_190 = 0;
                sub_14073d160(v24, local_148, v41, (void *)v18 + 144, local_1b8, 8838, &local_198, 0);
                v42 = *(ptr_u *)&local_148[8];
                if (v42 == NULL || v42 == v18) {
                    *(ptr_u *)v23 = v18;
                }
                v24 = *(ptr_u *)&g_1424ffc98;
                v25 = *(uint32_u *)&g_1423c1738;
                v26 = (void *)local_1c0;
                v27 = as_f32(local_1c4);
            continue_b42:
                if (v20 != 0) {
                    v18 = v31;
                    break;
                }
                v18 = v31;
            }
            v8 = local_1a8;
            a2 = (struct s_1408a86d0_1 *)local_158;
            v19 = (struct s_1408a86d0_32 *)local_150;
        }
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = (uint64_t)local_1c8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        v43 = (struct s_1408a86d0_32 *)a2->f0x28_64;
        v44 = v43->f0x0_8;
        if (v44 == 48) {
            v45 = v44;
        } else {
            v45 = v44;
            v46 = v43;
            while (v45 != 49) {
                v47 = v43->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v43->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v47 << 3)))(a2->f0x20_64, a2, local_d8) /* likely */;
                v43 = (struct s_1408a86d0_32 *)a2->f0x28_64;
                v48 = v43->f0x0_8;
                if (v48 == 48) {
                    v46 = v43;
                    v45 = v48;
                    break;
                }
                v45 = v48;
                v46 = v43;
            }
            v43 = v46;
            v8 = local_1a8;
        }
        v49 = v43->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v43->f0x1_8;
        if (v49 == 49) {
            a2->f0x28_64 = (uint64_t)v19;
        }
        if (v45 == 48) break;
    }
    return;
}
