/* sub_1407e5810 @ 0x1407e5810
 * 1756 bytes, 45 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e5874 (indirect)
 *   0x1407e588b (indirect)
 *   0x1407e58d5 sub_1405aa480
 *   0x1407e5938 (indirect)
 *   0x1407e5970 (indirect)
 *   0x1407e598e (indirect)
 *   0x1407e59d6 sqrt (import)
 *   0x1407e5a0c sub_1407d40c0
 *   0x1407e5a63 sub_140788670
 *   0x1407e5a8b sub_1407d3350
 *   0x1407e5ab4 sub_1407a8470
 *   0x1407e5af9 sqrt (import)
 *   0x1407e5b05 sub_14080a340
 *   0x1407e5b98 sub_1407a3e10
 *   0x1407e5bbc sub_1407d42c0
 *   0x1407e5c5c sub_140324c10
 *   0x1407e5c73 sub_140787050
 *   0x1407e5dd8 sub_1407a8470
 *   0x1407e5e1e sqrt (import)
 *   0x1407e5e2a sub_14080a340
 *   0x1407e5e48 sub_1407a3e10
 *   0x1407e5e90 sub_140324820
 *   0x1407e5ea2 sub_140324820
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 2, class_141ca12a8 slot 2, class_141ca1420 slot 2
 * vtable slots:
 *   slot 2 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 2 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 2 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_1407e5810(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e5810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407e5810_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_0) == 132, "");

struct s_1407e5810_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_32) == 12, "");

struct s_1407e5810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_33) == 248, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e5810_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_34) == 12, "");

struct s_1407e5810_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_35) == 12, "");

struct s_1407e5810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_36) == 1376, "");

struct s_1407e5810_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_37) == 20, "");

struct s_1407e5810_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407e5810_39 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_38) == 64, "");

struct s_1407e5810_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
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
_Static_assert(sizeof(struct s_1407e5810_39) == 860, "");

struct s_1407e5810_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5810_40) == 1376, "");

// 0x1407e5810 sub_1407e5810 (1756 bytes)
// likely: that there is no result (heuristic)
void sub_1407e5810(struct s_1407e5810_0 *a1, uint64_t a2, struct s_1407d1620_0 *a3)
{
    float v1, v2, v3, v5, v6, v7, v13, v14, v15, v16, v17, v22, v23, v24, v25, v35, v36, v37, v39, v40,
        v41, v42, v49, v50, v51, v52, v53, v54;
    struct s_1407e5810_32 *v4;
    uint32_t v8, v9, v57, v58, v59, v60, v61, v62;
    struct s_1407d3350_0 *v10;
    struct s_1407e5810_34 *v11;
    struct s_1407e5810_35 *v12;
    uint128_t v18, v44, v55, v56;
    double v19, v43;
    int32_t v20, v30, v45;
    struct s_1407e5810_37 *v21;
    uint64_t v26, v29, v34, v38, v46, v47, v63;
    void *v27, *v31;
    struct s_1407d3350_0 *v28;
    struct s_1407e5810_38 *v32;
    struct s_1407e5810_39 *v33;
    struct s_1407d3350_0 *v48;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    VCALL(a1, 11)(a1, &local_158, 0, 1) /* likely */;
    VCALL(a1, 11)(a1, &local_120, 1, 1) /* likely */;
    v1 = (as_f32(local_150) + as_f32(local_118)) * 0.5f;
    v2 = (as_f32(local_154) + as_f32(local_11c)) * 0.5f;
    v3 = (as_f32(local_158) + as_f32(local_120)) * 0.5f;
    v4 = (struct s_1407e5810_32 *)sub_1405aa480((void *)a1 + 264, &local_100);
    v5 = v4->f0x8_f32 - v1;
    v6 = v4->f0x4_f32 - v2;
    v7 = v4->f0x0_f32 - v3;
    v8 = a1->f0x10_32;
    v9 = v8 & 8;
    if (((uint8_t)v8 & 4) != 0) {
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_1407d3350_0 *)VCALL(a1, 12)(a1) /* likely */;
        }
    } else if (v9 != 0) {
        v10 = (struct s_1407d3350_0 *)VCALL(a1, 12)(a1) /* likely */;
    } else {
        v10 = (struct s_1407d3350_0 *)((uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240));
    }
    shadow_0 = (uint64_t)v10;
    local_130 = 0;
    *(uint64_u *)local_128 = 0;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    v11 = (struct s_1407e5810_34 *)VCALL(a1, 11)(a1, &local_100, 0, 0) /* likely */;
    v12 = (struct s_1407e5810_35 *)VCALL(a1, 11)(a1, &local_110, 1, 0) /* likely */;
    v13 = v11->f0x8_f32 - v12->f0x8_f32;
    v14 = v11->f0x4_f32 - v12->f0x4_f32;
    v15 = v11->f0x0_f32 - v12->f0x0_f32;
    v16 = v13 * v13;
    v17 = v15 * v15 + v14 * v14 + v16;
    v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
    if (0.0 > as_f64((uint64_t)v18)) {
        v19 = as_f64((uint64_t)sqrt(v18, v17, v16) /* likely */);
    } else {
        v19 = as_f64((uint64_t)v_fsqrt64x2(v18));
    }
    if (!(10.0f > (float)v19)) {
        sub_1407d42c0(a3, &local_158, &local_120, &local_130, 1, 0, 0);
        v20 = *(uint32_u *)local_128;
        if (v20 >= 1) {
            v21 = (struct s_1407e5810_37 *)(local_130 + 12);
            *(ptr_u *)local_168 = v21;
            local_148 = (uint32_t)v20;
            do {
                v22 = v5 + v21->f0x4_f32;
                v23 = v6 + v21->f0x0_f32;
                local_110 = as_u32(v7 + *(float_u *)((void *)v21 - 4));
                local_10c = as_u32(v23);
                local_108 = as_u32(v22);
                v24 = v5 + v21->f0x10_f32;
                v25 = v6 + v21->f0xc_f32;
                local_f0 = as_u32(v7 + v21->f0x8_f32);
                local_ec = as_u32(v25);
                local_e8 = as_u32(v24);
                *(uint32_u *)local_170 = 0;
                if (*(uint32_u *)&local_170[4] != 0) {
                    *(uint32_u *)&local_170[4] = 0;
                    v26 = local_178;
                    if (v26 != 0) {
                        local_178 = sub_140324c10(v26, 0, 8) /* likely */;
                    }
                }
                sub_140787050(&local_110, &local_f0, &local_178);
                if (*(int32_u *)local_170 < 1) goto continue_b38;
                v27 = (void *)v21 - 12;
                v28 = (struct s_1407d3350_0 *)shadow_0;
                v29 = 0;
                v30 = 0;
                do {
                    v31 = (void *)(local_178 + v29);
                    v32 = *(ptr_u *)v27;
                    if (*(uint64_u *)v31 == (uint64_t)v32) goto continue_b36;
                    v33 = (struct s_1407e5810_39 *)v32->f0x0_64;
                    if (v33 == NULL) {
                        local_100 = v32->f0x34_64;
                        local_f8 = v32->f0x3c_32;
                        v34 = (uint64_t)&local_100;
                    } else if (v33->f0x2bc_32 != 0) {
                        v35 = v32->f0x3c_f32;
                        v36 = v32->f0x38_f32;
                        v37 = v32->f0x34_f32;
                        *(float_u *)local_188 = v36 * v33->f0x330_f32 + v37 * v33->f0x320_f32 + v35 * v33->f0x340_f32 + v33->f0x350_f32;
                        *(float_u *)&local_188[4] = v37 * v33->f0x324_f32 + v36 * v33->f0x334_f32 + v35 * v33->f0x344_f32 + v33->f0x354_f32;
                        local_180 = as_u32(v37 * v33->f0x328_f32 + v36 * v33->f0x338_f32 + v35 * v33->f0x348_f32 + v33->f0x358_f32);
                        v34 = (uint64_t)local_188;
                    } else {
                        *(uint64_u *)local_188 = v32->f0x34_64;
                        local_180 = v32->f0x3c_32;
                        v34 = (uint64_t)local_188;
                    }
                    v38 = *(uint64_u *)v34;
                    v39 = *(float_u *)(v34 + 8);
                    local_138 = as_u32(v39);
                    *(uint64_u *)local_140 = v38;
                    sub_1407a8470(v28, local_140, 0.0f, 1);
                    v40 = v39 - as_f32(local_138);
                    v41 = as_f32((uint32_t)(v38 >> 32)) - *(float_u *)&local_140[4];
                    v42 = as_f32((uint32_t)v38) - *(float_u *)local_140;
                    v43 = (double)(v42 * v42 + v41 * v41 + v40 * v40);
                    if (0.0 > v43) {
                        v44 = sqrt(v43, v43, __noarg, 1) /* likely */;
                    } else {
                        v44 = v_fsqrt64x2((uint128_t)as_u64(v43));
                    }
                    if (*(float_u *)(sub_14080a340() + 1372) > (float)as_f64((uint64_t)v44)) {
                        sub_1407a3e10(a1, a3, v27, v31);
                    }
                continue_b36:
                    v45 = v30 + 1;
                    v29 = v29 + 32;
                    v30 = v45;
                } while (v30 < *(int32_u *)local_170);
                v21 = *(ptr_u *)local_168;
            continue_b38:
                v21 = (void *)v21 + 32;
                *(ptr_u *)local_168 = v21;
                v46 = local_148;
                local_148 = v46 - 1;
            } while (v46 != 1);
        }
        v47 = local_130;
    } else {
        v48 = (struct s_1407d3350_0 *)sub_1407d40c0(a3, &local_158, 0.707f, 1);
        shadow_0 = 0;
        local_148 = 0;
        *(float_u *)local_188 = v3 + v7;
        *(float_u *)&local_188[4] = v2 + v6;
        local_180 = as_u32(v1 + v5);
        if (v48 == NULL) {
            v47 = 0;
        } else if ((uint32_t)sub_140788670(local_188, 0.707f, &local_148, &shadow_0, 0) == 0 || (uint64_t)v48 == shadow_0) {
            v47 = 0;
        } else {
            sub_1407d3350(v48, local_168, 1);
            v49 = *(float_u *)local_168;
            v50 = *(float_u *)&local_168[4];
            v51 = as_f32(local_160);
            sub_1407a8470(v10, local_168, 0.0f, 1);
            v52 = v49 - *(float_u *)local_168;
            v53 = v50 - *(float_u *)&local_168[4];
            v54 = v51 - as_f32(local_160);
            v55 = v_fconvert32to64x2((uint64_t)as_u32(v53 * v53 + v52 * v52 + v54 * v54));
            if (0.0 > as_f64((uint64_t)v55)) {
                v56 = sqrt(v55, v55, __noarg, 1) /* likely */;
            } else {
                v56 = v_fsqrt64x2(v55);
            }
            if (!(*(float_u *)(sub_14080a340() + 1372) > (float)as_f64((uint64_t)v56))) {
                v47 = 0;
            } else {
                local_c0 = (uint64_t)v48;
                v57 = local_158;
                local_b8 = v57;
                v58 = local_154;
                local_b4 = v58;
                v59 = local_150;
                local_b0 = v59;
                local_ac = v57;
                local_a8 = v58;
                local_a4 = v59;
                local_e0 = shadow_0;
                v60 = *(uint32_u *)local_188;
                local_d8 = v60;
                v61 = *(uint32_u *)&local_188[4];
                local_d4 = v61;
                v62 = local_180;
                local_d0 = v62;
                local_cc = v60;
                local_c8 = v61;
                local_c4 = v62;
                sub_1407a3e10(a1, a3, &local_c0, &local_e0);
                v47 = 0;
            }
        }
    }
    *(uint64_u *)local_170 = 0;
    v63 = local_178;
    if (v63 != 0) {
        sub_140324820(v63) /* likely */;
        local_178 = 0;
    }
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    return;
}
