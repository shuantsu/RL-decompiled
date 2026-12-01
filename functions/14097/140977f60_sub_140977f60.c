/* sub_140977f60 @ 0x140977f60
 * 2169 bytes, 72 blocks, 501 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1a80, unwind sub_1419d1ab0
 * calls:
 *   0x1409781e2 sub_1408de020
 *   0x1409781fa sub_1408da9c0
 *   0x14097827a sub_14040a3c0
 *   0x1409782c6 sub_140973e40
 *   0x140978341 sub_14096daa0
 *   0x1409783b1 qsort (import)
 *   0x1409783d8 sub_140390380
 *   0x140978519 sub_140398300
 *   0x140978566 sub_140324c10
 *   0x140978589 memcpy (import)
 *   0x140978599 sub_1403c4d50
 *   0x140978606 sub_140398300
 *   0x14097862e sub_1403ab2f0
 *   0x140978673 sub_140324c10
 *   0x140978696 memcpy (import)
 *   0x1409786a6 sub_1403c4d50
 *   0x140978701 sub_140396550
 *   0x140978718 sub_140324820
 *   0x14097872f sub_140324820
 *   0x140978746 sub_140324820
 *   0x14097876b sub_140324820
 *   0x140978787 sub_140324820
 *   0x140978799 __security_check_cookie
 * structure: 38 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141cefb90 u"N/A"
 *   0x141cefb98 u"NULL"
 *   0x141cefbb0 u"UPhysicsAsset::LineCheck : Non-uniform scale factor. You wil..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140977f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140977f60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140977f60_33 * */
    uint8_t _pad_0x98[312];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[96];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[176];
    uint64_t f0x2f8_64; /* struct s_140977f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_2) == 768, "");

struct s_140977f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_1) == 32, "");

struct s_140977f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_0) == 116, "");

struct s_140977f60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_32) == 12, "");

struct s_140977f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_33) == 184, "");

struct s_140977f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_34) == 208, "");

struct s_140977f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_35) == 120, "");

struct s_14096daa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140977f60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977f60_36) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140977f60 sub_140977f60 (2169 bytes)
// likely: the result (heuristic)
void *sub_140977f60(struct s_140977f60_0 *a1, struct s_140977f60_1 *a2, struct s_140977f60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140977f60_32 *v1;
    float v2, v3, v4, v5, v9, v10, v11, v13, v14, v25, v26, v27, v28;
    struct s_140977f60_33 *v6;
    bool v7, v23;
    uint128_t v8;
    uint32_t v12, v17, v43, v47, v48, v51, v52, v54, v55, v58, v63;
    uint64_t v15, v16, v18, v19, v24, v29, v30, v32, v33, v36, v37, v38, v40, v41, v42, v44, v45, v46,
        v49, v53, v56, v59, v60, v61, v64, v65;
    int32_t v20, v34, v35, v39, v50, v57;
    struct s_140977f60_34 *v21;
    uint8_t v22, v62;
    struct s_140977f60_35 *v31;
    uint32_t local_ed8;
    uint8_t local_ed0[8];
    uint8_t local_ec8[8];
    uint64_t local_ec0;
    uint8_t local_eb8[8];
    uint64_t local_eb0;
    uint8_t local_ea8[8];
    uint64_t local_ea0;
    uint8_t local_e98[8];
    uint64_t local_e90;
    uint8_t local_e88[8];
    uint64_t local_e80;
    uint8_t local_e78[16];
    uint128_t local_e68;
    uint8_t local_e58[16];
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[16];
    uint8_t local_e18[8];
    uint32_t local_e08;
    uint32_t local_e04;
    uint32_t local_e00;
    uint32_t local_df8;
    uint32_t local_df4;
    uint32_t local_df0;
    uint32_t local_de8;
    uint32_t local_de4;
    uint32_t local_de0;
    uint8_t local_dc8[16];
    uint8_t local_db8[28];
    uint8_t local_d9c[3284];

    local_ea0 = a4;
    local_e80 = (uint64_t)a2;
    v1 = (struct s_140977f60_32 *)a6;
    local_eb0 = (uint64_t)v1;
    local_ec0 = a5;
    local_ed8 = 0;
    v2 = a3->f0x238_f32;
    v3 = v2 * a3->f0x244_f32;
    v4 = v2 * a3->f0x240_f32;
    v5 = v2 * a3->f0x23c_f32;
    *(float_u *)local_ed0 = v5;
    *(float_u *)&local_ed0[4] = v4;
    *(float_u *)local_ec8 = v3;
    v6 = (struct s_140977f60_33 *)a3->f0x90_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = v6->f0xa8_f32;
        v5 = v9 * v6->f0xac_f32 * v5;
        *(float_u *)local_ed0 = v5;
        v10 = v9 * v6->f0xb0_f32 * v4;
        *(float_u *)&local_ed0[4] = v10;
        v3 = v9 * v6->f0xb4_f32 * v3;
        *(float_u *)local_ec8 = v3;
        v8 = (uint128_t)as_u32(v10);
    }
    if (0.0001f > as_f32(as_u32(v5 - as_f32((uint32_t)v8)) & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) - v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v11 = v1->f0x0_f32;
            if (f32_unordered(v11, 0.0f)) {
                v12 = 0;
            } else if (f32_lessgreater(v11, 0.0f)) {
                v12 = 0;
            } else {
                v13 = v1->f0x4_f32;
                if (f32_unordered(v13, 0.0f)) {
                    v12 = 0;
                } else if (f32_lessgreater(v13, 0.0f)) {
                    v12 = 0;
                } else {
                    v14 = v1->f0x8_f32;
                    if (f32_unordered(v14, 0.0f)) {
                        v12 = 0;
                    } else if (f32_lessgreater(v14, 0.0f)) {
                        v12 = 0;
                    } else {
                        v12 = 1;
                    }
                }
            }
            local_ed8 = v12;
            v15 = (uint64_t)local_db8;
            v16 = 32;
            do {
                *(uint64_u *)(v15 - 8) = 0;
                *(uint64_u *)v15 = 0;
                *(uint64_u *)(v15 + 8) = 0;
                *(uint64_u *)(v15 + 16) = 0;
                *(uint32_u *)(v15 + 24) = 0;
                *(uint32_u *)(v15 + 28) = 0xffffffff;
                *(uint64_u *)(v15 + 32) = 0;
                *(uint64_u *)(v15 + 40) = 0;
                *(uint64_u *)(v15 + 48) = 0;
                *(uint64_u *)(v15 + 56) = 0;
                *(uint64_u *)(v15 + 64) = 0;
                *(uint64_u *)(v15 + 72) = 0;
                *(uint32_u *)(v15 + 80) = 0xffffffff;
                *(uint32_u *)(v15 + 84) = 0;
                v15 = v15 + 104;
                v16 = v16 - 1;
            } while (v16 != 0);
            *(uint64_u *)&local_e78[8] = 0;
            local_e68 = 0;
            *(uint64_u *)local_e58 = 0;
            *(uint32_u *)&local_e58[8] = 0;
            *(uint32_u *)&local_e58[12] = 0xffffffff;
            local_e48 = 0;
            local_e38 = 0;
            *(uint64_u *)local_e28 = 0;
            *(uint64_u *)&local_e28[8] = 0;
            *(uint32_u *)local_e18 = 0xffffffff;
            *(uint32_u *)&local_e18[4] = 0;
            if ((int32_t)a1->f0x70_32 < 1) {
                v17 = 0;
            } else {
                v17 = 0;
                v18 = 0;
                v19 = (uint64_t)local_d9c;
                v20 = 0;
                do {
                    if (v17 > 31) break;
                    v21 = *(ptr_u *)(v18 + a1->f0x68_64);
                    v22 = v21->f0xcc_32;
                    if (v12 == 0) {
                        v23 = (v22 & 8) == 0;
                    } else {
                        v23 = (v22 & 4) == 0;
                    }
                    if (v23) goto continue_b30;
                    v24 = sub_1408de020(a3, v21->f0xc4_64);
                    if ((uint32_t)v24 != -1) {
                        sub_1408da9c0(a3, &local_e08, (uint32_t)v24);
                        v25 = as_f32(local_df4);
                        v26 = as_f32(local_de4);
                        v27 = as_f32(local_e04);
                        v28 = as_f32(local_e00);
                        if (as_f32(as_u32((v25 * as_f32(local_de0) - v26 * as_f32(local_df0)) * as_f32(local_e08) - (v27 * as_f32(local_de0) - v28 * v26) * as_f32(local_df8) + (v27 * as_f32(local_df0) - v28 * v25) * as_f32(local_de8)) & 0x7fffffff) > 0.0001f) {
                            sub_14040a3c0(&local_e08, 1e-8f);
                            *(uint32_u *)&local_e58[8] = 0x3f800000;
                            sub_140973e40((void *)v21 + 112, local_e78, &local_e08, local_ed0, local_ec0, local_ea0, local_eb0, 0, a7);
                            if (1.0f > *(float_u *)&local_e58[8]) {
                                *(uint128_u *)(v19 - 44) = *(uint128_u *)local_e78;
                                *(uint128_u *)(v19 - 28) = local_e68;
                                *(uint128_u *)(v19 - 12) = *(uint128_u *)local_e58;
                                *(uint128_u *)(v19 + 4) = local_e48;
                                v29 = v19 + 20;
                                *(uint128_u *)v29 = local_e38;
                                v30 = v19 + 36;
                                *(uint128_u *)v30 = *(uint128_u *)local_e28;
                                *(uint64_u *)(v19 + 52) = *(uint64_u *)local_e18;
                                *(uint32_u *)v19 = v20;
                                *(uint64_u *)v30 = v21->f0xc4_64;
                                *(ptr_u *)v29 = a3;
                                *(uint64_u *)(v19 - 36) = a3->f0x90_64;
                                v31 = (struct s_140977f60_35 *)a3->f0x2f8_64;
                                if (v31 == NULL) {
                                    *(uint64_u *)(v19 + 12) = *(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + v18) + 208);
                                    v32 = a3->f0x1d0_64;
                                    if (v32 != 0) {
                                        *(uint64_u *)(v19 + 12) = v32;
                                    }
                                    v17 = v17 + 1;
                                    v19 = v19 + 104;
                                } else {
                                    v33 = sub_14096daa0(*(uint64_u *)(v31->f0x70_64 + v18));
                                    *(uint64_u *)(v19 + 12) = v33;
                                    v17 = v17 + 1;
                                    v19 = v19 + 104;
                                }
                            }
                        }
                    }
                    v12 = local_ed8;
                continue_b30:
                    v34 = v20 + 1;
                    v18 = v18 + 8;
                    v20 = v34;
                } while (v20 < (int32_t)a1->f0x70_32);
                a2 = (struct s_140977f60_1 *)local_e80;
            }
            if (v17 == 0) {
                return NULL;
            }
            qsort(local_dc8, v17, 104, sub_14072e020) /* likely */;
            v35 = v17 * 104;
            v36 = (a2->f0x10_64 + 7) & 0xfffffffffffffff8;
            v37 = v35 + v36;
            if (v37 > a2->f0x18_64) {
                sub_140390380(a2, (uint32_t)(v35 + 8));
                v36 = (a2->f0x10_64 + 7) & 0xfffffffffffffff8;
                v37 = v36 + v35;
            }
            a2->f0x10_64 = v37;
            if (v36 != 0) {
                *(uint64_u *)(v36 + 8) = 0;
                *(uint64_u *)(v36 + 16) = 0;
                *(uint64_u *)(v36 + 24) = 0;
                *(uint64_u *)(v36 + 32) = 0;
                *(uint32_u *)(v36 + 40) = 0;
                *(uint32_u *)(v36 + 44) = 0xffffffff;
                *(uint64_u *)(v36 + 48) = 0;
                *(uint64_u *)(v36 + 56) = 0;
                *(uint64_u *)(v36 + 64) = 0;
                *(uint64_u *)(v36 + 72) = 0;
                *(uint64_u *)(v36 + 80) = 0;
                *(uint64_u *)(v36 + 88) = 0;
                *(uint32_u *)(v36 + 96) = 0xffffffff;
                *(uint32_u *)(v36 + 100) = 0;
            }
            if ((int32_t)v17 < 1) {
                return (void *)v36;
            }
            v38 = v36;
            v39 = 1;
            v40 = (int32_t)v17;
            do {
                v41 = (uint64_t)local_dc8 - v36 + v38;
                *(uint128_u *)v38 = *(uint128_u *)v41;
                *(uint128_u *)(v38 + 16) = *(uint128_u *)(v41 + 16);
                *(uint128_u *)(v38 + 32) = *(uint128_u *)(v41 + 32);
                *(uint128_u *)(v38 + 48) = *(uint128_u *)(v41 + 48);
                *(uint128_u *)(v38 + 64) = *(uint128_u *)(v41 + 64);
                *(uint128_u *)(v38 + 80) = *(uint128_u *)(v41 + 80);
                *(uint64_u *)(v38 + 96) = *(uint64_u *)(v41 + 96);
                if (v39 >= (int32_t)v17) {
                    v42 = 0;
                } else {
                    v42 = (int64_t)v39 * 104 + v36;
                }
                *(uint64_u *)v38 = v42;
                v38 = v38 + 104;
                v39 = v39 + 1;
                v40 = v40 - 1;
            } while (v40 != 0);
            return (void *)v36;
        }
    }
    if (v7) {
        v43 = 0;
        v44 = 0;
        v45 = (uint64_t)u"N/A";
        v46 = (uint64_t)u"NULL";
    } else {
        sub_140398300(&local_e90, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)v6->f0xac_32), (uint64_t)v_fconvert32to64x2((uint64_t)v6->f0xb0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v6->f0xb4_32)) /* likely */;
        local_ed8 = 385;
        v45 = *(uint32_u *)local_e88 != 0 ? local_e90 : (uint64_t)&g_141a682c0;
        v47 = v6->f0xa8_32;
        if (v6->f0x38_32 != -1) {
            sub_1403c4d50((void *)v6 + 72, &local_ec0);
            v48 = *(uint32_u *)local_eb8;
            local_ed8 = 1923;
            v43 = 1923;
            v44 = v47;
            v46 = v48 != 0 ? local_ec0 : (uint64_t)&g_141a682c0;
        } else {
            local_ec0 = 0;
            *(uint32_u *)local_eb8 = 16;
            *(uint32_u *)&local_eb8[4] = 16;
            v49 = sub_140324c10(0, 32, 8) /* likely */;
            local_ec0 = v49;
            v50 = *(uint32_u *)local_eb8;
            if (v50 == 0) {
                v51 = v50;
                local_ed8 = 1923;
                v43 = 1923;
                v44 = v47;
                v46 = v51 != 0 ? local_ec0 : (uint64_t)&g_141a682c0;
            } else {
                memcpy(v49, u"<uninitialized>", (int64_t)v50 << 1) /* likely */;
                v52 = *(uint32_u *)local_eb8;
                local_ed8 = 1923;
                v43 = 1923;
                v44 = v47;
                v46 = v52 != 0 ? local_ec0 : (uint64_t)&g_141a682c0;
            }
        }
    }
    sub_140398300(&local_eb0, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x23c_32), (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x240_32), (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x244_32)) /* likely */;
    local_ed8 = v43 | 0xc;
    v53 = *(uint32_u *)local_ea8 != 0 ? local_eb0 : (uint64_t)&g_141a682c0;
    v54 = a3->f0x238_32;
    sub_1403ab2f0(a3, &local_ea0);
    local_ed8 = v43 | 0x1c;
    local_e80 = *(uint32_u *)local_e98 != 0 ? local_ea0 : (uint64_t)&g_141a682c0;
    if (a3->f0x38_32 != -1) {
        sub_1403c4d50((void *)a3 + 72, local_ed0);
        v55 = *(uint32_u *)local_ec8;
    } else {
        *(uint64_u *)local_ed0 = 0;
        *(uint32_u *)local_ec8 = 16;
        *(uint32_u *)&local_ec8[4] = 16;
        v56 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_ed0 = v56;
        v57 = *(uint32_u *)local_ec8;
        if (v57 == 0) {
            v55 = v57;
        } else {
            memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
            v55 = *(uint32_u *)local_ec8;
        }
    }
    v58 = v43 | 0x7c;
    local_ed8 = v58;
    sub_140396550(*(uint64_u *)&g_1422b1420, 855, u"UPhysicsAsset::LineCheck : Non-uniform scale factor. You will not be able to collide with it.  Turn off collision and wrap it with a blocking volume. SkelComp %s (%s) Scale %f Scale3D %s Owner %s Scale %f Scale3D %s", v55 != 0 ? *(uint64_u *)local_ed0 : (uint64_t)&g_141a682c0, local_e80, (uint64_t)v_fconvert32to64x2((uint64_t)v54), v53, v46, (uint64_t)v_fconvert32to64x2(v44), v45, v58) /* likely */;
    *(uint64_u *)local_ec8 = 0;
    v59 = *(uint64_u *)local_ed0;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        *(uint64_u *)local_ed0 = 0;
    }
    *(uint64_u *)local_e98 = 0;
    v60 = local_ea0;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
        local_ea0 = 0;
    }
    *(uint64_u *)local_ea8 = 0;
    v61 = local_eb0;
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
        local_eb0 = 0;
    }
    if (((uint8_t)v58 & 2) == 0) {
        v62 = v58;
    } else {
        v63 = v58 & 0xfffffffd;
        local_ed8 = v63;
        *(uint64_u *)local_eb8 = 0;
        v64 = local_ec0;
        if (v64 == 0) {
            v62 = v63;
        } else {
            sub_140324820(v64) /* likely */;
            local_ec0 = 0;
            v62 = v63;
        }
    }
    if ((v62 & 1) != 0) {
        *(uint64_u *)local_e88 = 0;
        v65 = local_e90;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
    }
    return NULL;
}
