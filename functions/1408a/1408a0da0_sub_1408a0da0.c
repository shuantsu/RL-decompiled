/* sub_1408a0da0 @ 0x1408a0da0
 * 1155 bytes, 62 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a0e00 (indirect)
 *   0x1408a0e2d (indirect)
 *   0x1408a0e49 (indirect)
 *   0x1408a0e87 (indirect)
 *   0x1408a0ecd (indirect)
 *   0x1408a0ef8 (indirect)
 *   0x1408a0f3c sub_14080aef0
 *   0x1408a0f48 sub_14080ccd0
 *   0x1408a1068 (indirect)
 *   0x1408a113c sqrt (import)
 *   0x1408a11a1 (indirect)
 *   0x1408a11fd __security_check_cookie
 * structure: 33 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * interface:
 *   signature: void sub_1408a0da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a0da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a0da0_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a0da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0da0_1) == 48, "");

struct s_1408a0da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_1408a0da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0da0_0) == 1616, "");

struct s_1408a0da0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a0da0_32) == 2, "");

struct s_1408a0da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a0da0_34 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[524];
    uint64_t f0x2a8_64; /* struct s_1408a0da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0da0_33) == 688, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a0da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a0da0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0da0_34) == 136, "");

struct s_1408a0da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0da0_35) == 160, "");

// 0x1408a0da0 sub_1408a0da0 (1155 bytes)
// likely: that there is no result (heuristic)
void sub_1408a0da0(struct s_1408a0da0_0 *a1, struct s_1408a0da0_1 *a2)
{
    struct s_1408a0da0_32 *v1, *v4, *v9, *v12, *v14, *v20, *v22, *v31, *v34, *v38, *v40, *v49, *v52;
    uint64_t v2, v3, v5, v7, v8, v10, v13, v15, v16, v19, v21, v30, v35, v39, v53;
    void *v6, *v24;
    uint32_t v11;
    float v17, v26, v27, v28, v29, v42, v43, v44, v45, v46;
    struct s_1408a0da0_33 *v18, *v23, *v41;
    struct s_1408a0da0_34 *v25;
    uint8_t v32, v33, v36, v37, v50, v51, v54, v55;
    uint128_t v47, v48;
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[128];

    v1 = (struct s_1408a0da0_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_f0 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_f0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1408a0da0_32 *)a2->f0x28_64;
    local_e8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_e8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_e8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (struct s_1408a0da0_32 *)a2->f0x28_64;
    v10 = v9->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, local_100) /* likely */;
    v11 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v11 & 2) != 0) {
        *(uint64_u *)local_100 = 0;
        local_f8 = 0;
    }
    local_108 = 0;
    *(uint32_u *)&g_1423b0d1c = v11 & 0xfffffffd;
    v12 = (struct s_1408a0da0_32 *)a2->f0x28_64;
    v13 = v12->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v14 = (struct s_1408a0da0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
    if (v14->f0x1_8 == 65) {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
    }
    v16 = local_f0;
    v17 = as_f32(local_108);
    v18 = (struct s_1408a0da0_33 *)a1->f0x648_64;
    if (v16 != 0) {
        v19 = *(uint64_u *)&g_1424fe9f8;
        if (v19 == 0) {
            *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
            sub_14080ccd0();
            v16 = local_f0;
            v19 = *(uint64_u *)&g_1424fe9f8;
        }
        if (v16 != v19) {
            v20 = (struct s_1408a0da0_32 *)a2->f0x28_64;
            v21 = v20->f0x0_16;
            v22 = (void *)v20 + 2;
            a2->f0x28_64 = (uint64_t)v22;
            do {
                *(uint64_u *)v8 = 0;
                if (v18 != NULL) {
                    v23 = NULL;
                    v24 = (void *)local_f0;
                    while (v23 == NULL) {
                        if (v24 == NULL) {
                            v23 = NULL;
                        } else {
                            v25 = (struct s_1408a0da0_34 *)v18->f0x50_64;
                            if (v25 == NULL) {
                                v23 = NULL;
                                goto continue_b25;
                            }
                            while (v25 != v24) {
                                v25 = (struct s_1408a0da0_34 *)v25->f0x80_64;
                                if (v25 == NULL) {
                                    v23 = *(ptr_u *)v8;
                                    goto continue_b25;
                                }
                            }
                            v23 = *(ptr_u *)v8;
                        }
                        v26 = as_f32(local_108);
                        if (f32_unordered(v26, 0.0f) || f32_lessgreater(v26, 0.0f)) {
                            v27 = v18->f0x94_f32 - *(float_u *)&local_100[4];
                            v28 = v18->f0x90_f32 - *(float_u *)local_100;
                            v29 = v18->f0x98_f32 - as_f32(local_f8);
                            if (!(v17 * v17 >= v27 * v27 + v28 * v28 + v29 * v29)) goto continue_b25;
                        }
                        *(ptr_u *)v8 = v18;
                        v23 = v18;
                        v24 = (void *)local_f0;
                    continue_b25:
                        v18 = (struct s_1408a0da0_33 *)v18->f0x2a8_64;
                        if (v18 == NULL) break;
                    }
                }
                if (*(uint64_u *)v8 == 0) {
                    v30 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v21;
                    a2->f0x28_64 = v30;
                    return;
                }
                v31 = (struct s_1408a0da0_32 *)a2->f0x28_64;
                v32 = v31->f0x0_8;
                if (v32 == 48) {
                    v33 = v32;
                } else {
                    v33 = v32;
                    v34 = v31;
                    for (;;) {
                        if (v33 == 49) {
                            v31 = v34;
                            break;
                        }
                        v35 = v31->f0x0_8;
                        a2->f0x28_64 = (uint64_t)&v31->f0x1_8;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v35 << 3)))(a2->f0x20_64, a2, local_d8) /* likely */;
                        v31 = (struct s_1408a0da0_32 *)a2->f0x28_64;
                        v36 = v31->f0x0_8;
                        if (v36 == 48) {
                            v33 = v36;
                            break;
                        }
                        v33 = v36;
                        v34 = v31;
                    }
                }
                v37 = v31->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v31->f0x1_8;
                if (v37 == 49) {
                    a2->f0x28_64 = (uint64_t)v22;
                }
            } while (v33 != 48);
            return;
        }
    }
    v38 = (struct s_1408a0da0_32 *)a2->f0x28_64;
    v39 = v38->f0x0_16;
    v40 = (void *)v38 + 2;
    a2->f0x28_64 = (uint64_t)v40;
    do {
        *(uint64_u *)v8 = 0;
        if (v18 != NULL) {
            v41 = NULL;
            v42 = as_f32(local_108);
            while (v41 == NULL) {
                if (f32_unordered(v42, 0.0f) || f32_lessgreater(v42, 0.0f)) {
                    v43 = v18->f0x94_f32 - *(float_u *)&local_100[4];
                    v44 = v18->f0x90_f32 - *(float_u *)local_100;
                    v45 = v18->f0x98_f32 - as_f32(local_f8);
                    v46 = v43 * v43 + v44 * v44 + v45 * v45;
                    v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
                    if (0.0 > as_f64((uint64_t)v47)) {
                        v48 = sqrt(v47, v47, v46) /* likely */;
                    } else {
                        v48 = v_fsqrt64x2(v47);
                    }
                    if (!(v42 >= (float)as_f64((uint64_t)v48))) {
                        v41 = NULL;
                        goto continue_b47;
                    }
                }
                *(ptr_u *)v8 = v18;
                v41 = v18;
                v42 = as_f32(local_108);
            continue_b47:
                v18 = (struct s_1408a0da0_33 *)v18->f0x2a8_64;
                if (v18 == NULL) break;
            }
        }
        if (*(uint64_u *)v8 == 0) {
            v30 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v39;
            a2->f0x28_64 = v30;
            return;
        }
        v49 = (struct s_1408a0da0_32 *)a2->f0x28_64;
        v50 = v49->f0x0_8;
        if (v50 == 48) {
            v51 = v50;
        } else {
            v51 = v50;
            v52 = v49;
            for (;;) {
                if (v51 == 49) {
                    v49 = v52;
                    break;
                }
                v53 = v49->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v49->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v53 << 3)))(a2->f0x20_64, a2, local_d8) /* likely */;
                v49 = (struct s_1408a0da0_32 *)a2->f0x28_64;
                v54 = v49->f0x0_8;
                if (v54 == 48) {
                    v51 = v54;
                    break;
                }
                v51 = v54;
                v52 = v49;
            }
        }
        v55 = v49->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v49->f0x1_8;
        if (v55 == 49) {
            a2->f0x28_64 = (uint64_t)v40;
        }
    } while (v51 != 48);
    return;
}
