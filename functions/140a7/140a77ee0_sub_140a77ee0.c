/* sub_140a77ee0 @ 0x140a77ee0
 * 1565 bytes, 61 blocks, 373 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7806d sub_14041d440
 *   0x140a7809a sub_140841840
 *   0x140a782ba sub_14038f5c0
 *   0x140a7830c sub_140324c10
 *   0x140a78333 sub_1402d7bd0
 *   0x140a7834f sub_140324c10
 *   0x140a78388 sub_1403a5090
 *   0x140a783c2 sub_140324c10
 *   0x140a783d6 memcpy (import)
 *   0x140a783fd sub_140324c10
 *   0x140a7844b sub_140841840
 *   0x140a78481 sub_140841840
 *   0x140a784d0 (indirect)
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d2a300 g_141d2a300 stored
 *   0x1422f60ac g_1422f60ac read 4
 *   0x1424febfc g_1424febfc read 4
 *   0x142501ff8 g_142501ff8 read 4
 *   0x142501ffc g_142501ffc read 4
 * interface:
 *   signature: i64@rax sub_140a77ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a77ee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24952];
    uint64_t f0x6178_64; /* struct s_140a77ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_2) == 24960, "");

struct s_140a77ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_1) == 972, "");

struct s_140a77ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_140a77ee0_33 * */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_0) == 196, "");

struct s_140a77ee0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_32) == 44, "");

struct s_140a77ee0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_33) == 16, "");

struct s_140a77ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24952];
    uint64_t f0x6178_64; /* struct s_140a77ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_34) == 24960, "");

struct s_140a77ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_35) == 28, "");

struct s_140a77ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24952];
    uint64_t f0x6178_64; /* struct s_140a77ee0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_36) == 24960, "");

struct s_140a77ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_37) == 28, "");

struct s_140a77ee0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77ee0_38) == 12, "");

// 0x140a77ee0 sub_140a77ee0 (1565 bytes)
// likely: the result (heuristic)
uint64_t sub_140a77ee0(struct s_140a77ee0_0 *a1, struct s_140a77ee0_1 *a2, struct s_140a77ee0_2 *a3)
{
    struct s_140a77ee0_32 *v1;
    uint64_t v2, v5, v8, v24, v26, v27, v31, v42, v44, v46, v50, v52, v58;
    int32_t v3, v6, v14, v15, v17, v19, v20, v21, v22, v23, v29, v48, v51, v55, v56, v57, v59;
    void *v4, *v9, *v25, *v32, *v41, *v43, *v45, *v47, *v54;
    float v7, v10, v11, v12, v13, v16, v18, v30, v33, v34, v35, v36, v37, v38, v39;
    uint32_t v28, v49, v61;
    struct s_140a77ee0_33 *v40, *v53;
    struct s_140a77ee0_38 *v60;
    uint8_t local_f8[4];
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140a77ee0_32 *)a3->f0x6178_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_1422f60ac == 0 || *(uint32_u *)&g_1424febfc != 0) {
        return 0;
    }
    local_98 = (uint64_t)a2;
    local_a0 = (uint64_t)&g_141d2a300;
    local_90 = (uint64_t)a2;
    *(uint128_u *)local_88 = 0;
    if (*(uint32_u *)&g_142501ff8 != 0 && *(uint32_u *)&g_142501ffc == 0) {
        if ((int32_t)v1->f0x28_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = (void *)v1->f0x20_64;
                if (*(int32_u *)(v4 + v2 + 16) < 1) goto continue_b13;
                v5 = 0;
                v6 = 0;
                do {
                    v7 = v1->f0x8_f32;
                    v8 = v5 + *(uint64_u *)(v4 + v2 + 8);
                    v9 = (void *)(v8 + 8);
                    v10 = *(float_u *)v9 + v1->f0xc_f32;
                    v11 = v7 + *(float_u *)(v8 + 4);
                    v12 = v7 + *(float_u *)v8;
                    *(uint64_u *)local_e8 = *(uint64_u *)v8;
                    v13 = *(float_u *)v9;
                    local_e0 = as_u32(v13);
                    local_dc = as_u32(v12);
                    local_d8 = as_u32(v11);
                    local_d4 = as_u32(v10);
                    local_d0 = 1;
                    *(float_u *)local_b8 = (v12 - *(float_u *)local_e8) * 0.5f;
                    *(float_u *)&local_b8[4] = (v11 - *(float_u *)&local_e8[4]) * 0.5f;
                    local_b0 = as_u32((v10 - v13) * 0.5f);
                    *(float_u *)local_c8 = (v12 + *(float_u *)local_e8) * 0.5f;
                    *(float_u *)&local_c8[4] = (v11 + *(float_u *)&local_e8[4]) * 0.5f;
                    local_c0 = as_u32((v10 + v13) * 0.5f);
                    if ((uint32_t)sub_14041d440((void *)a2 + 976, local_c8, local_b8) != 0) {
                        *(uint16_u *)&shadow_3[1] = 0x3232;
                        *(uint8_t *)shadow_3 = 255;
                        *(uint8_t *)&shadow_3[3] = 255;
                        sub_140841840(&local_a0, local_e8, *(uint32_u *)shadow_3, 1);
                    }
                    v14 = v6 + 1;
                    v4 = (void *)v1->f0x20_64;
                    v5 = v5 + 16;
                    v6 = v14;
                } while (v6 < *(int32_u *)(v4 + v2 + 16));
                a2 = (struct s_140a77ee0_1 *)shadow_1;
            continue_b13:
                v15 = v3 + 1;
                v2 = v2 + 40;
                v3 = v15;
            } while (v3 < (int32_t)v1->f0x28_32);
            a1 = (struct s_140a77ee0_0 *)shadow_0;
        }
    }
    v16 = (a2->f0x3c0_f32 - v1->f0x0_f32) / v1->f0x8_f32;
    v17 = v1->f0x10_32;
    v18 = (a2->f0x3c4_f32 - v1->f0x4_f32) / v1->f0x8_f32;
    v19 = (int32_t)(f32_to_i32_trunc(v18) - (0.0f > v18)) / v17 % (int32_t)v1->f0x14_32;
    v20 = -v19;
    v21 = (int32_t)(f32_to_i32_trunc(v16) - (0.0f > v16)) / v17 % (int32_t)v1->f0x14_32;
    v22 = -v21;
    v23 = (v20 < 0 ? v19 : v20) * v17 + (v22 < 0 ? v21 : v22);
    local_f4 = v23;
    v24 = (int64_t)v23 * 5;
    local_a8 = v24;
    v25 = (void *)v1->f0x20_64;
    *(ptr_u *)local_c8 = v25;
    local_f0 = 0;
    if (*(int32_u *)(v25 + (int64_t)v23 * 40 + 16) < 1) {
        v26 = 0;
    } else {
        v27 = 0;
        v28 = v23;
        v29 = 0;
        v26 = 0;
        do {
            v30 = v1->f0x8_f32;
            v31 = v27 + *(uint64_u *)(v25 + (v24 << 3) + 8);
            v32 = (void *)(v31 + 8);
            v33 = *(float_u *)v32 + v1->f0xc_f32;
            v34 = v30 + *(float_u *)(v31 + 4);
            v35 = v30 + *(float_u *)v31;
            *(uint64_u *)local_e8 = *(uint64_u *)v31;
            v36 = *(float_u *)v32;
            local_e0 = as_u32(v36);
            local_dc = as_u32(v35);
            local_d8 = as_u32(v34);
            local_d4 = as_u32(v33);
            local_d0 = 1;
            v37 = a2->f0x3c0_f32;
            v38 = a2->f0x3c4_f32;
            v39 = a2->f0x3c8_f32;
            if (v37 > *(float_u *)local_e8 && v35 > v37 && v38 > *(float_u *)&local_e8[4] && v34 > v38) {
                if (v39 > v36 && v33 > v39) {
                    v40 = (struct s_140a77ee0_33 *)a1->f0xb0_64;
                    if (v40 == NULL || a1->f0xb8_32 != *(uint32_u *)(*(uint64_u *)(shadow_2 + 0x6178) + 24) || a1->f0xbc_32 != v28 || a1->f0xc0_32 != *(uint16_u *)(v31 + 12)) {
                        v41 = (void *)(v31 + 12);
                        v42 = *(uint16_u *)v41;
                        v43 = *(ptr_u *)(v1->f0x20_64 + (local_a8 << 3) + 24);
                        a1->f0xbc_32 = v28;
                        a1->f0xc0_32 = *(uint16_u *)v41;
                        a1->f0xb8_32 = *(uint32_u *)(*(uint64_u *)(shadow_2 + 0x6178) + 24);
                        if (v40 == NULL) {
                            v40 = (struct s_140a77ee0_33 *)sub_14038f5c0(16) /* likely */;
                            *(ptr_u *)local_b8 = v40;
                            if (v40 != NULL) {
                                v40->f0x0_64 = 0;
                                v40->f0x8_64 = 0;
                            }
                            a1->f0xb0_64 = (uint64_t)v40;
                        }
                        v44 = v42 * 24;
                        v45 = v43 + v44;
                        if (*(uint32_u *)v45 == 0) {
                            v46 = v44 + 8 + (uint64_t)v43;
                            if ((uint64_t)v40 != v46) {
                                v47 = (void *)(v46 + 8);
                                v48 = *(uint32_u *)v47;
                                v40->f0x8_32 = 0;
                                v49 = v40->f0xc_32;
                                if (v48 < 1) {
                                    if (v49 != 0) {
                                        v40->f0xc_32 = 0;
                                        v50 = v40->f0x0_64;
                                        if (v50 != 0) {
                                            v40->f0x0_64 = sub_140324c10(v50, 0, 8) /* likely */;
                                        }
                                    }
                                } else {
                                    if (v49 != (uint32_t)v48) {
                                        v40->f0xc_32 = v48;
                                        v40->f0x0_64 = sub_140324c10(v40->f0x0_64, (uint32_t)v48, 8) /* likely */;
                                    }
                                    memcpy(v40->f0x0_64, *(uint64_u *)v46, (int64_t)*(int32_u *)v47) /* likely */;
                                    v40->f0x8_32 = *(uint32_u *)v47;
                                }
                            }
                        } else {
                            v51 = v40->f0xc_32;
                            v40->f0x8_32 = 0;
                            if (v51 <= -1) {
                                v40->f0xc_32 = 0;
                                v52 = v40->f0x0_64;
                                if (v52 != 0) {
                                    v40->f0x0_64 = sub_140324c10(v52, 0, 8) /* likely */;
                                }
                            }
                            v53 = (struct s_140a77ee0_33 *)a1->f0xb0_64;
                            v54 = v45 + 4;
                            v55 = *(uint32_u *)v54 + v53->f0x8_32;
                            v53->f0x8_32 = v55;
                            v56 = v53->f0xc_32;
                            if (v55 > v56) {
                                v57 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 1);
                                v53->f0xc_32 = v57;
                                v58 = v53->f0x0_64;
                                if (v58 != 0 || v57 >= 1) {
                                    v53->f0x0_64 = sub_140324c10(v58, (uint32_t)v57, 8) /* likely */;
                                }
                            }
                            sub_1403a5090(1, *(uint64_u *)a1->f0xb0_64, *(uint32_u *)v54, *(uint64_u *)(v45 + 8), *(uint32_u *)(v45 + 16), 0, 0, 0);
                        }
                        v29 = local_f0;
                        v26 = *(uint16_u *)(v31 + 14) + *(uint64_u *)a1->f0xb0_64;
                    } else {
                        v26 = *(uint16_u *)(v31 + 14) + v40->f0x0_64;
                    }
                    if (*(uint32_u *)&g_142501ffc == 0) break;
                    *(uint16_u *)&shadow_3[1] = 0x32ff;
                    *(uint8_t *)shadow_3 = 50;
                    *(uint8_t *)&shadow_3[3] = 255;
                    sub_140841840(&local_a0, local_e8, *(uint32_u *)shadow_3, 2);
                    v25 = *(ptr_u *)local_c8;
                    a2 = (struct s_140a77ee0_1 *)shadow_1;
                    v28 = local_f4;
                    goto continue_b56;
                }
            }
            if (*(uint32_u *)&g_142501ffc == 0) goto continue_b56;
            *(uint16_u *)&local_f8[1] = 0x3232;
            *(uint8_t *)local_f8 = 255;
            *(uint8_t *)&local_f8[3] = 255;
            sub_140841840(&local_a0, local_e8, *(uint32_u *)local_f8, 1);
            a2 = (struct s_140a77ee0_1 *)shadow_1;
            v28 = local_f4;
        continue_b56:
            v59 = v29 + 1;
            local_f0 = v59;
            v24 = local_a8;
            v27 = v27 + 16;
            v29 = v59;
        } while (v29 < *(int32_u *)(v25 + (v24 << 3) + 16));
    }
    v60 = *(ptr_u *)local_88;
    if (v60 != NULL) {
        v61 = v60->f0x8_32;
        v60->f0x8_32 = v61 - 1;
        if (v61 == 1) {
            VCALL(v60, 0)(v60, 1) /* likely */;
        }
    }
    return v26;
}
