/* sub_1407c07d0 @ 0x1407c07d0
 * 1565 bytes, 52 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c0895 sub_1406566b0
 *   0x1407c08a1 sub_14065a750
 *   0x1407c0940 sub_1406579f0
 *   0x1407c0989 sub_140657a20
 *   0x1407c099c sub_140657a20
 *   0x1407c09ae sub_140657b50
 *   0x1407c09c0 sub_140657b50
 *   0x1407c0a12 sqrt (import)
 *   0x1407c0a2a sub_14080a340
 *   0x1407c0a49 sub_140788670
 *   0x1407c0a9f sub_140787050
 *   0x1407c0b25 sqrt (import)
 *   0x1407c0b83 sqrt (import)
 *   0x1407c0c67 (indirect)
 *   0x1407c0cb4 sub_140324820
 *   0x1407c0cd3 sub_1406579c0
 *   0x1407c0d21 sub_140657a20
 *   0x1407c0d33 sub_140657b50
 *   0x1407c0d6a (indirect)
 * structure: 27 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 * interface:
 *   signature: void sub_1407c07d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64 */

struct s_1407c07d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c07d0_32) == 252, "");

struct s_1407c07d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c07d0_33) == 156, "");

struct s_1407c07d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407c07d0_35 * */
    uint8_t _pad_0x58[824];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c07d0_34) == 924, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407c07d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407c07d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c07d0_35) == 136, "");

struct s_1407c07d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c07d0_36) == 652, "");

// 0x1407c07d0 sub_1407c07d0 (1565 bytes)
// likely: that there is no result (heuristic)
void sub_1407c07d0(struct class_141c13d48 *a1, void *a2)
{
    struct s_1407c07d0_32 *v1;
    uint64_t v2, v5, v12, v15, v16, v25, v26, v27, v28, v30, v58, v60;
    int32_t v3, v6, v10, v11, v57, v59, v61, v62;
    struct s_1407c07d0_33 *v4;
    struct s_1407c07d0_34 *v7;
    void *v8, *v29, *v44;
    struct s_1407c07d0_35 *v9;
    uint32_t v13, v14, v51, v53, v55;
    float v17, v18, v19, v20, v21, v24, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v45, v46,
        v47, v50, v52, v54, v56;
    uint128_t v22, v23, v39, v48;
    double v40, v49;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1407c07d0_32 *)a1->f0x398_64;
    local_c0 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    shadow_3 = 0;
    if ((int32_t)v1->f0xf8_32 < 1) {
        return;
    }
    local_f8 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_1407c07d0_33 *)(v1->f0xf0_64 + v2);
        local_c8 = (uint64_t)v4;
        shadow_2 = 0;
        if ((int32_t)v4->f0x98_32 < 1) goto continue_b50;
        local_100 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v4->f0x90_64);
            if (v7 == NULL) goto continue_b48;
            if (*(uint64_u *)&g_1424fb648 == 0) {
                *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                sub_14065a750();
            }
            v8 = *(ptr_u *)&g_1424fb648;
            if (v8 != NULL) {
                v9 = (struct s_1407c07d0_35 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b48;
                while (v9 != v8) {
                    v9 = (struct s_1407c07d0_35 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b48;
                }
            }
            v10 = *(uint32_u *)(v5 + v4->f0x90_64 + 24);
            if (v10 < 0) goto continue_b48;
            v11 = v7->f0x398_32;
            if (v10 > v11) goto continue_b48;
            v12 = (int64_t)v10 * 152 + v7->f0x390_64;
            if (v12 == 0) goto continue_b48;
            v13 = *(uint32_u *)(v12 + 144);
            if (((uint8_t)v13 & 0x30) == 0) goto continue_b48;
            v14 = ~(v13 >> 4) & 1;
            if (v11 >= 2) {
                v15 = sub_1406579f0(v7, (uint32_t)v10, 1);
                if ((int32_t)v15 >= 0) {
                    v16 = (int64_t)(int32_t)v15 * 152 + v7->f0x390_64;
                    if (v16 != 0 && (~(*(uint32_u *)(v16 + 144) >> 4) & 1) == v14) {
                        sub_140657a20(v7, &local_158, (uint32_t)v10);
                        sub_140657a20(v7, &local_138, (uint32_t)v15);
                        sub_140657b50(v7, &local_118, (uint32_t)v10);
                        sub_140657b50(v7, &local_128, (uint32_t)v15);
                        v17 = as_f32(local_150) - as_f32(local_130);
                        v18 = as_f32(local_154) - as_f32(local_134);
                        v19 = as_f32(local_158) - as_f32(local_138);
                        v20 = v17 * v17;
                        v21 = v19 * v19 + v18 * v18 + v20;
                        v22 = v_fconvert32to64x2((uint64_t)as_u32(v21));
                        if (0.0 > as_f64((uint64_t)v22)) {
                            v23 = sqrt(v22, v21, v20) /* likely */;
                        } else {
                            v23 = v_fsqrt64x2(v22);
                        }
                        v24 = (float)as_f64((uint64_t)v23);
                        local_d0 = 0;
                        local_108 = 0;
                        sub_140788670(&local_138, *(uint32_u *)(sub_14080a340() + 648), &local_d0, &local_108, 0);
                        if ((uint64_t)v4 == local_108) {
                            a2 = (void *)shadow_1;
                            local_168 = v10;
                            local_170 = (uint64_t)v7;
                            local_178 = v14;
                            local_180 = (uint64_t)&local_128;
                            v25 = (uint64_t)&local_118;
                            v26 = (uint64_t)&local_158;
                            v27 = (uint64_t)&local_138;
                            goto L_b47;
                        }
                        local_148 = 0;
                        *(uint64_u *)local_140 = 0;
                        sub_140787050(&local_158, &local_138, &local_148);
                        shadow_0 = 0;
                        if (*(int32_u *)local_140 < 1) {
                            a2 = (void *)shadow_1;
                        } else {
                            v28 = 0;
                            do {
                                v29 = (void *)local_148;
                                v30 = v28 + (uint64_t)v29;
                                v31 = as_f32(local_150);
                                v32 = *(float_u *)(v30 + 16) - v31;
                                v33 = as_f32(local_154);
                                v34 = *(float_u *)(v30 + 12) - v33;
                                v35 = as_f32(local_158);
                                v36 = *(float_u *)(v30 + 8) - v35;
                                v37 = v32 * v32;
                                v38 = v36 * v36 + v34 * v34 + v37;
                                v39 = v_fconvert32to64x2((uint64_t)as_u32(v38));
                                if (0.0 > as_f64((uint64_t)v39)) {
                                    v40 = as_f64((uint64_t)sqrt(v39, v38, v37) /* likely */);
                                } else {
                                    v40 = as_f64((uint64_t)v_fsqrt64x2(v39));
                                }
                                v41 = (float)v40 / v24;
                                v42 = *(float_u *)(v30 + 28) - v31;
                                v43 = *(float_u *)(v30 + 24) - v33;
                                v44 = (void *)(v30 + 20);
                                v45 = *(float_u *)v44 - v35;
                                v46 = v42 * v42;
                                v47 = v45 * v45 + v43 * v43 + v46;
                                v48 = v_fconvert32to64x2((uint64_t)as_u32(v47));
                                if (0.0 > as_f64((uint64_t)v48)) {
                                    v49 = as_f64((uint64_t)sqrt(v48, v47, v46) /* likely */);
                                } else {
                                    v49 = as_f64((uint64_t)v_fsqrt64x2(v48));
                                }
                                v50 = (float)v49 / v24;
                                v51 = local_110;
                                v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_120 - v51)));
                                v53 = local_114;
                                v54 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_124 - v53)));
                                v55 = local_118;
                                v56 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_128 - v55)));
                                local_e0 = f32_to_i32_trunc(v41 * v56) + v55;
                                local_dc = v53 + f32_to_i32_trunc(v41 * v54);
                                local_d8 = v51 + f32_to_i32_trunc(v41 * v52);
                                local_f0 = f32_to_i32_trunc(v50 * v56) + v55;
                                local_ec = f32_to_i32_trunc(v50 * v54) + v53;
                                local_e8 = f32_to_i32_trunc(v50 * v52) + v51;
                                a2 = (void *)shadow_1;
                                VCALL(a2, 268)(a2, *(uint64_u *)v30, v29 + 8 + v28, v44, &local_e0, &local_f0, v14, v7, v10) /* likely */;
                                v57 = shadow_0 + 1;
                                shadow_0 = v57;
                                v28 = v28 + 32;
                            } while (v57 < *(int32_u *)local_140);
                            v6 = shadow_2;
                            v5 = local_100;
                            v4 = (struct s_1407c07d0_33 *)local_c8;
                        }
                        *(uint64_u *)local_140 = 0;
                        v58 = local_148;
                        if (v58 != 0) {
                            sub_140324820(v58) /* likely */;
                            local_148 = 0;
                        }
                        goto continue_b48;
                    }
                }
                v59 = (uint32_t)sub_1406579c0(v7, (uint32_t)v10, 1);
                if (v59 >= 0) {
                    v60 = v7->f0x390_64 + (int64_t)v59 * 152;
                    if (v60 == 0 || (~(*(uint32_u *)(v60 + 144) >> 4) & 1) != v14) {
                        a2 = (void *)shadow_1;
                        goto L_b46;
                    }
                }
                a2 = (void *)shadow_1;
                goto continue_b48;
            }
        L_b46:
            sub_140657a20(v7, local_a8, (uint32_t)v10);
            sub_140657b50(v7, local_b8, (uint32_t)v10);
            local_168 = v10;
            local_170 = (uint64_t)v7;
            local_178 = v14;
            local_180 = (uint64_t)local_b8;
            v25 = (uint64_t)local_b8;
            v26 = (uint64_t)local_a8;
            v27 = (uint64_t)local_a8;
        L_b47:
            VCALL(a2, 268)(a2, v4, v26, v27, v25) /* likely */;
        continue_b48:
            v61 = v6 + 1;
            shadow_2 = v61;
            v5 = v5 + 32;
            local_100 = v5;
            v6 = v61;
        } while (v6 < (int32_t)v4->f0x98_32);
        v3 = shadow_3;
        v2 = local_f8;
    continue_b50:
        v62 = v3 + 1;
        shadow_3 = v62;
        v2 = v2 + 176;
        local_f8 = v2;
        v1 = (struct s_1407c07d0_32 *)local_c0;
        v3 = v62;
    } while (v3 < (int32_t)v1->f0xf8_32);
    return;
}
