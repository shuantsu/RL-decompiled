/* sub_1407f0ef0 @ 0x1407f0ef0
 * 1982 bytes, 54 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce000
 * calls:
 *   0x1407f10af sub_1407d1620
 *   0x1407f12b0 sub_140386530
 *   0x1407f1306 sub_1402d7bd0
 *   0x1407f1325 sub_140324c10
 *   0x1407f13a6 sub_14079bb40
 *   0x1407f13ff sub_140386530
 *   0x1407f1579 sub_140779f00
 *   0x1407f15b5 sub_140324c10
 *   0x1407f15cb memcpy (import)
 *   0x1407f15e7 sub_140324820
 *   0x1407f15fd sub_140324820
 *   0x1407f1626 sub_140324820
 *   0x1407f1641 sub_140324820
 *   0x1407f1679 sub_1407e9090
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbf78 g_1422dbf78 read 4
 * interface:
 *   signature: void sub_1407f0ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f0ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[92];
    uint64_t f0xc8_64; /* struct s_1407f0ef0_34 * */
    uint8_t _pad_0xd0[492];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0ef0_0) == 924, "");

struct s_140386530_1; /* likely: accessed elsewhere (types.h) */

struct s_1407f0ef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f0ef0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0ef0_32) == 28, "");

struct s_1407f0ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0ef0_33) == 860, "");

struct s_1407f0ef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e9090_0 * */
    uint64_t f0x8_64; /* struct s_1407f0ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0ef0_34) == 16, "");

struct s_1407e9090_0; /* likely: accessed elsewhere (types.h) */

// 0x1407f0ef0 sub_1407f0ef0 (1982 bytes)
// likely: that there is no result (heuristic)
void sub_1407f0ef0(struct s_1407f0ef0_0 *a1, struct s_1407d1620_0 *a2)
{
    int32_t v1, v10, v15, v16, v18, v21, v30, v38, v39, v41, v42, v66, v70;
    uint32_t v2, v9, v11, v14, v49, v50;
    void *v3, *v23, *v56, *v59, *v65;
    uint64_t v4, v5, v13, v19, v20, v24, v31, v40, v54, v55, v62, v63, v64, v67, v68, v69;
    float v6, v7, v8, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v46, v47, v48, v52, v53,
        v57, v58;
    struct s_140386530_1 *v12, *v43;
    struct s_1407f0ef0_32 *v17;
    struct s_1407f0ef0_33 *v22;
    int64_t v44, v51;
    uint128_t v45, v60, v61;
    struct s_1407f0ef0_34 *v71;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint32_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_3 = 0;
    local_168 = 0;
    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x60_64;
        local_b0 = (uint64_t)v3;
        v4 = (int64_t)v1 * 56;
        local_a8 = v4;
        if (*(int32_u *)(v3 + v4 + 24) < 1) goto continue_b49;
        v5 = (uint64_t)(uint16_t)v1 * 56 + (uint64_t)v3;
        if (a1->f0x2bc_32 != 0) {
            v6 = *(float_u *)(v5 + 8);
            v7 = *(float_u *)(v5 + 4);
            v8 = *(float_u *)v5;
            *(float_u *)local_188 = v7 * a1->f0x330_f32 + v8 * a1->f0x320_f32 + v6 * a1->f0x340_f32 + a1->f0x350_f32;
            *(float_u *)&local_188[4] = v8 * a1->f0x324_f32 + v7 * a1->f0x334_f32 + v6 * a1->f0x344_f32 + a1->f0x354_f32;
            local_180 = as_u32(v8 * a1->f0x328_f32 + v7 * a1->f0x338_f32 + v6 * a1->f0x348_f32 + a1->f0x358_f32);
        } else {
            *(uint64_u *)local_188 = *(uint64_u *)v5;
            local_180 = *(uint32_u *)(v5 + 8);
        }
        local_160 = 0;
        *(uint64_u *)local_158 = 0;
        v9 = *(uint32_u *)&g_1422dbf78;
        local_108 = v9;
        local_104 = v9;
        local_100 = v9;
        sub_1407d1620(a2, local_188, &local_108, &local_160, 1, 0, 0, 0, 0);
        local_120 = 0;
        *(uint32_u *)local_118 = 0;
        *(uint32_u *)&local_118[4] = 0;
        *(uint32_u *)shadow_2 = 0;
        v10 = *(uint32_u *)local_158;
        if (v10 < 1) {
            v11 = 0;
            v12 = NULL;
        } else {
            local_110 = 0;
            v13 = 0;
            v11 = 0;
            v14 = 0;
            v12 = NULL;
            v15 = 0;
            v16 = v10;
            do {
                v17 = *(ptr_u *)(v13 + local_160);
                v18 = v17->f0x18_32;
                if (v18 < 1) goto continue_b24;
                v19 = 0;
                v20 = 0;
                v21 = v18;
                do {
                    v22 = (struct s_1407f0ef0_33 *)v17->f0x0_64;
                    v23 = (void *)v17->f0x10_64;
                    v24 = (uint64_t)*(uint16_u *)(v23 + v19) * 56 + v22->f0x60_64;
                    if (v22->f0x2bc_32 != 0) {
                        v25 = *(float_u *)(v24 + 8);
                        v26 = *(float_u *)(v24 + 4);
                        v27 = *(float_u *)v24;
                        v28 = v27 * v22->f0x324_f32 + v26 * v22->f0x334_f32 + v25 * v22->f0x344_f32 + v22->f0x354_f32;
                        v29 = v27 * v22->f0x328_f32 + v26 * v22->f0x338_f32 + v25 * v22->f0x348_f32 + v22->f0x358_f32;
                        *(float_u *)local_150 = v26 * v22->f0x330_f32 + v27 * v22->f0x320_f32 + v25 * v22->f0x340_f32 + v22->f0x350_f32;
                        *(float_u *)&local_150[4] = v28;
                        local_148 = as_u32(v29);
                    } else {
                        *(uint64_u *)local_150 = *(uint64_u *)v24;
                        local_148 = *(uint32_u *)(v24 + 8);
                    }
                    v30 = v20 + 1;
                    v31 = (uint64_t)*(uint16_u *)(v23 + ((int64_t)(v30 % v21) << 1)) * 56 + v22->f0x60_64;
                    if (v22->f0x2bc_32 != 0) {
                        v32 = *(float_u *)(v31 + 8);
                        v33 = *(float_u *)(v31 + 4);
                        v34 = *(float_u *)v31;
                        v35 = v34 * v22->f0x324_f32 + v33 * v22->f0x334_f32 + v32 * v22->f0x344_f32 + v22->f0x354_f32;
                        v36 = v34 * v22->f0x328_f32 + v33 * v22->f0x338_f32 + v32 * v22->f0x348_f32 + v22->f0x358_f32;
                        *(float_u *)local_140 = v33 * v22->f0x330_f32 + v34 * v22->f0x320_f32 + v32 * v22->f0x340_f32 + v22->f0x350_f32;
                        *(float_u *)&local_140[4] = v35;
                        local_138 = as_u32(v36);
                    } else {
                        *(uint64_u *)local_140 = *(uint64_u *)v31;
                        local_138 = *(uint32_u *)(v31 + 8);
                    }
                    local_f8 = 0;
                    local_f0 = 0;
                    v37 = as_f32((uint32_t)sub_140386530(local_188, local_150, local_140, &local_f8));
                    if (!(*(float_u *)&g_1422dbf78 > v37)) goto continue_b22;
                    *(uint64_u *)local_a0 = *(uint64_u *)local_150;
                    *(uint32_u *)&local_a0[8] = local_148;
                    *(uint64_u *)&local_a0[12] = *(uint64_u *)local_140;
                    *(uint32_u *)&local_a0[20] = local_138;
                    v38 = v11 + 1;
                    *(uint32_u *)local_118 = v38;
                    if (v38 > (int32_t)v14) {
                        v39 = (uint32_t)sub_1402d7bd0((uint32_t)v38, v14, 28);
                        *(uint32_u *)&local_118[4] = v39;
                        if (v12 != NULL || v39 >= 1) {
                            v12 = (struct s_140386530_1 *)sub_140324c10(v12, (uint32_t)(v39 * 28), 8) /* likely */;
                            local_120 = (uint64_t)v12;
                            v14 = v39;
                        } else {
                            v14 = v39;
                        }
                    }
                    v40 = (int64_t)(int32_t)v11 * 28 + (uint64_t)v12;
                    *(uint128_u *)v40 = *(uint128_u *)local_a0;
                    *(uint64_u *)(v40 + 16) = *(uint64_u *)&local_a0[16];
                    *(float_u *)(v40 + 24) = v37;
                    v11 = v38;
                continue_b22:
                    v41 = v17->f0x18_32;
                    v19 = v19 + 2;
                    v20 = (uint32_t)v30;
                    v21 = v41;
                } while (v30 < v21);
                v15 = *(uint32_u *)shadow_2;
                v13 = local_110;
                v16 = *(uint32_u *)local_158;
            continue_b24:
                v42 = v15 + 1;
                *(uint32_u *)shadow_2 = v42;
                v13 = v13 + 8;
                local_110 = v13;
                v15 = v42;
            } while (v15 < v16);
            a1 = (struct s_1407f0ef0_0 *)shadow_0;
            v3 = (void *)local_b0;
            v1 = local_168;
        }
        if ((int32_t)v11 < 1) {
            v2 = shadow_3;
        } else {
            sub_14079bb40(v12, v11);
            local_178 = *(uint32_u *)local_188;
            local_174 = *(uint32_u *)&local_188[4];
            local_170 = local_180;
            v43 = v12;
            v44 = v11;
            for (;;) {
                *(uint64_u *)local_130 = 0;
                local_128 = 0;
                v45 = sub_140386530(&local_178, v43, (void *)v43 + 12, local_130);
                if (!(*(float_u *)&g_1422dbf78 > as_f32((uint32_t)v45))) {
                    v46 = as_f32(local_174);
                    v47 = as_f32(local_170);
                    v48 = as_f32(local_178);
                } else {
                    v49 = *(uint32_u *)local_130;
                    local_178 = v49;
                    v50 = *(uint32_u *)&local_130[4];
                    local_174 = v50;
                    v47 = as_f32(local_128);
                    local_170 = as_u32(v47);
                    v46 = as_f32(v50);
                    v48 = as_f32(v49);
                }
                v51 = v44 - 1;
                if (v44 != 1) {
                    v43 = (void *)v43 + 28;
                    v44 = v51;
                } else {
                    break;
                }
            }
            if (a1->f0x2bc_32 != (uint32_t)v51) {
                v52 = v48 * a1->f0x364_f32 + v46 * a1->f0x374_f32 + v47 * a1->f0x384_f32 + a1->f0x394_f32;
                v53 = v48 * a1->f0x368_f32 + v46 * a1->f0x378_f32 + v47 * a1->f0x388_f32 + a1->f0x398_f32;
                v48 = v46 * a1->f0x370_f32 + v48 * a1->f0x360_f32 + v47 * a1->f0x380_f32 + a1->f0x390_f32;
                v47 = v53;
            } else {
                v52 = v46;
            }
            v54 = local_a8;
            v55 = v54 + (uint64_t)v3;
            v56 = (void *)(v55 + 8);
            *(float_u *)v56 = v47;
            v57 = v48 * 0.2f;
            v58 = v52 * 0.2f;
            v59 = (void *)(v55 + 48);
            *(uint32_u *)v59 = ((f32_to_i32_nearest(v58 + v58 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v57 + v57 + 0.5f) >> 1);
            v60 = insert128((uint128_t)*(uint64_u *)v55, as_u32(v48), 0, 32);
            v61 = insert128(v_shuffle32x4(v60, v60, 1, 0, 6, 7), as_u32(v52), 0, 32);
            v62 = v_shuffle32x4(v61, v61, 1, 0, 6, 7);
            *(uint64_u *)v55 = v62;
            local_e8 = v62;
            local_e0 = *(uint32_u *)v56;
            sub_140779f00(&local_d8, v3 + (v54 + 16));
            *(ptr_u *)shadow_2 = &local_c8;
            v63 = v54 + 32 + (uint64_t)v3;
            local_c8 = 0;
            if ((uint64_t)&local_c8 == v63) {
                v64 = 0;
            } else {
                v65 = (void *)(v63 + 8);
                v66 = *(uint32_u *)v65;
                if (v66 < 1) {
                    v64 = 0;
                } else {
                    *(uint32_u *)local_c0 = 0;
                    *(uint32_u *)&local_c0[4] = v66;
                    v67 = sub_140324c10(0, (uint32_t)(v66 << 1), 8) /* likely */;
                    local_c8 = v67;
                    memcpy(v67, *(uint64_u *)v63, (int64_t)*(int32_u *)v65 << 1) /* likely */;
                    v64 = local_c8;
                }
            }
            local_b8 = *(uint32_u *)v59;
            *(uint64_u *)local_c0 = 0;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
                local_c8 = 0;
            }
            local_d0 = 0;
            v68 = local_d8;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
            }
            shadow_3 = 1;
            v2 = 1;
        }
        *(uint64_u *)local_118 = 0;
        if (v12 != NULL) {
            sub_140324820(v12) /* likely */;
            local_120 = 0;
        }
        *(uint64_u *)local_158 = 0;
        v69 = local_160;
        if (v69 != 0) {
            sub_140324820(v69) /* likely */;
            local_160 = 0;
        }
        a2 = (struct s_1407d1620_0 *)shadow_1;
    continue_b49:
        v70 = v1 + 1;
        local_168 = v70;
        v1 = v70;
    } while (v1 < (int32_t)a1->f0x68_32);
    if (v2 != 0) {
        v71 = (struct s_1407f0ef0_34 *)a1->f0xc8_64;
        while (v71 != NULL) {
            sub_1407e9090(v71->f0x0_64, 0);
            v71 = (struct s_1407f0ef0_34 *)v71->f0x8_64;
        }
    }
    return;
}
