/* sub_1408c4f80 @ 0x1408c4f80
 * 2199 bytes, 63 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c5065 sub_1405ce800
 *   0x1408c5115 sub_1408da9c0
 *   0x1408c518f sub_14036c500
 *   0x1408c5286 sqrt (import)
 *   0x1408c5351 sqrt (import)
 *   0x1408c53eb sub_140381ae0
 *   0x1408c5403 sub_140382150
 *   0x1408c542b acosf (import)
 *   0x1408c545b sqrt (import)
 *   0x1408c5547 sinf (import)
 *   0x1408c5575 cosf (import)
 *   0x1408c559f sub_1403747c0
 *   0x1408c56db sub_14038c610
 *   0x1408c5789 sub_14036c500
 * structure: 28 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1408c4f80(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408c4f80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408c4f80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint64_t f0x88_64; /* struct s_1408c4f80_32 * */
            uint8_t _pad_0x90[8];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[100];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad_0x10c[16];
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            uint8_t _pad_0x138[44];
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint8_t _pad_0x168[48];
            uint32_t f0x198_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
            uint8_t _pad1_0x108[24];
            uint64_t f0x120_64;
            uint8_t _pad1_0x128[4];
            uint64_t f0x12c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_0) == 412, "");

struct s_1408c4f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408c4f80_33 * */
    uint8_t _pad_0x98[512];
    uint64_t f0x298_64; /* struct s_1405ce800_0 * */
    uint8_t _pad_0x2a0[208];
    uint64_t f0x370_64; /* pointer */
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[220];
    uint64_t f0x458_64; /* pointer */
    uint32_t f0x460_32;
    uint8_t _pad_0x464[152];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_32) == 1280, "");

struct s_1408c4f80_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_33) == 156, "");

struct s_1405ce800_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c4f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_34) == 432, "");

struct s_1408c4f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1408c4f80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_35) == 248, "");

struct s_1408c4f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_36) == 60, "");

struct s_1408c4f80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_37) == 12, "");

struct s_1408c4f80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c4f80_38) == 12, "");

// 0x1408c4f80 sub_1408c4f80 (2199 bytes)
// likely: the result (heuristic)
double sub_1408c4f80(struct s_1408c4f80_0 *a1, float a2)
{
    struct s_1408c4f80_32 *v1, *v8;
    bool v2;
    struct s_1408c4f80_33 *v3;
    struct s_1408c4f80_38 *v4;
    uint64_t v5, v6, v9, v16, v81;
    struct s_1408c4f80_34 *v7;
    uint32_t v10, v15, v49, v72, v82;
    uint8_t v11, v12;
    struct s_1408c4f80_35 *v13;
    int32_t v14;
    float v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v41, v42, v43, v44, v45, v48, v51, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v70, v71, v74, v75, v76, v77, v78, v79, v80, v83, v84, v85, v86, v87, v88;
    struct s_1408c4f80_36 *v20;
    void *v21;
    uint128_t v39, v46, v50, v52, v53, v55, v67, v68, v69;
    double v40, v47, v56;
    struct s_1408c4f80_37 *v73;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_148;
    uint32_t local_138;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_d8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    v1 = (struct s_1408c4f80_32 *)a1->f0x88_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_1408c4f80_33 *)v1->f0x90_64;
    }
    if (!(0.001f > a1->f0x164_f32 * a1->f0x98_f32) && !v2) {
        if ((v1->f0x4fc_32 & 0x1000) != 0) {
            if (v3 == NULL) {
                v4 = (struct s_1408c4f80_38 *)sub_14038c610(local_d8, (void *)a1 + 256, (void *)a1 + 288, &shadow_1, a1->f0x11c_32);
                v5 = v4->f0x0_64;
                a1->f0x100_64 = v5;
                a1->f0x108_32 = v4->f0x8_32;
                v6 = v5;
                goto L_b55;
            }
            if (a1->f0x198_32 == -1) {
                v7 = (struct s_1408c4f80_34 *)sub_1405ce800(v1->f0x298_64);
                if (v7 != NULL) {
                    v8 = (struct s_1408c4f80_32 *)a1->f0x88_64;
                    if ((int32_t)v8->f0x378_32 >= 1) {
                        v9 = 0;
                        v10 = 0;
                        while (a1->f0x198_32 == -1) {
                            if ((int32_t)v8->f0x460_32 < 1) goto continue_1408c50ef;
                            v11 = *(uint8_t *)(v8->f0x370_64 + v9);
                            v12 = *(uint8_t *)(v11 + v8->f0x458_64);
                            if (v12 == 255) goto continue_1408c50ef;
                            v13 = *(ptr_u *)(v7->f0x1a8_64 + (uint64_t)v12 * 24 + 8);
                            if (v13 == NULL) goto continue_1408c50ef;
                            do {
                                if ((void *)v13 == a1) {
                                    a1->f0x198_32 = v11;
                                    break;
                                }
                                v13 = (struct s_1408c4f80_35 *)v13->f0xf0_64;
                            } while (v13 != NULL);
                        continue_1408c50ef:
                            v14 = v10 + 1;
                            if (v14 >= (int32_t)v8->f0x378_32) break;
                            v9 = v9 + 1;
                            v10 = v14;
                        }
                    }
                }
            }
            v15 = a1->f0x198_32;
            if (v15 == -1) {
                v16 = v3->f0x90_64;
                v17 = v3->f0x98_f32;
                *(uint64_u *)local_128 = v16;
                v18 = *(float_u *)local_128;
                v19 = as_f32((uint32_t)(v16 >> 32));
            } else {
                v20 = (struct s_1408c4f80_36 *)sub_1408da9c0(a1->f0x88_64, &local_118, v15);
                v18 = v20->f0x30_f32;
                v19 = v20->f0x34_f32;
                v17 = v20->f0x38_f32;
            }
            v21 = (void *)v3 + 156;
            v22 = a1->f0x128_f32;
            v23 = a1->f0x120_f32 - v18;
            v24 = a1->f0x124_f32 - v19;
            shadow_0 = as_u32(v19);
            v25 = v22 - v17;
            shadow_2 = as_u32(v17);
            sub_14036c500(&local_118, v21);
            v26 = as_f32(local_118);
            v27 = as_f32(local_104);
            v28 = as_f32(local_f4);
            local_158 = as_u32(v26);
            v29 = as_f32(local_114);
            shadow_3 = as_u32(v29);
            local_178 = as_u32(v27);
            local_174 = as_u32(v28);
            v30 = as_f32(local_110);
            local_170 = as_u32(v30);
            v31 = as_f32(local_108);
            local_148 = as_u32(v31);
            v32 = as_f32(local_100);
            v33 = v26 * v23 + v29 * v24 + v30 * v25;
            local_168 = as_u32(v32);
            v34 = as_f32(local_f8);
            local_138 = as_u32(v34);
            v35 = v27 * v24 + v31 * v23 + v32 * v25;
            v36 = as_f32(local_f0);
            local_160 = as_u32(v36);
            v37 = v28 * v24 + v34 * v23 + v36 * v25;
            v38 = v35 * v35 + v33 * v33 + v37 * v37;
            v39 = v_fconvert32to64x2((uint64_t)as_u32(v38));
            if (0.0 > as_f64((uint64_t)v39)) {
                v40 = as_f64((uint64_t)sqrt(v39, v21) /* likely */);
            } else {
                v40 = as_f64((uint64_t)v_fsqrt64x2(v39));
            }
            if (f32_unordered(v38, 1.0f) || f32_lessgreater(v38, 1.0f)) {
                if (1e-8f > v38) {
                    *(uint64_u *)local_198 = 0;
                    local_190 = 0;
                    goto L_b31;
                }
                v41 = 1.0f / f32_sqrt(v38);
                v37 = v37 * v41;
                v35 = v35 * v41;
                v33 = v33 * v41;
            }
            local_190 = as_u32(v37);
            *(float_u *)&local_198[4] = v35;
            *(float_u *)local_198 = v33;
        L_b31:
            v42 = a1->f0x12c_f32;
            v43 = a1->f0x130_f32;
            v44 = a1->f0x134_f32;
            v45 = v43 * v43 + v42 * v42 + v44 * v44;
            v46 = v_fconvert32to64x2((uint64_t)as_u32(v45));
            if (0.0 > as_f64((uint64_t)v46)) {
                v47 = as_f64((uint64_t)sqrt(v46) /* likely */);
            } else {
                v47 = as_f64((uint64_t)v_fsqrt64x2(v46));
            }
            if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                if (!(1e-8f > v45)) {
                    v48 = 1.0f / f32_sqrt(v45);
                    *(float_u *)local_1a8 = v42 * v48;
                    *(float_u *)&local_1a8[4] = v43 * v48;
                    local_1a0 = as_u32(v44 * v48);
                } else {
                    *(uint64_u *)local_1a8 = 0;
                    local_1a0 = 0;
                }
            } else {
                v49 = a1->f0x134_32;
                *(uint64_u *)local_1a8 = a1->f0x12c_64;
                local_1a0 = v49;
            }
            v50 = sub_140381ae0((float)v47, (float)v40, shadow_1, a1->f0x11c_f32 * 33.0f);
            sub_140382150(&local_188, local_1a8, local_198);
            v51 = as_f32(local_17c);
            if (-1.0f > v51) {
                v52 = 0xbf800000;
            } else {
                v52 = (uint128_t)as_u32(f32_min_x86(v51, 1.0f));
            }
            v53 = acosf(v52) /* likely */;
            v54 = as_f32((uint32_t)v53) + as_f32((uint32_t)v53);
            v55 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v51 * v51, 0.0f)), 0, 32));
            if (0.0 > as_f64((uint64_t)v55)) {
                v56 = as_f64((uint64_t)sqrt(v55, 0.0) /* likely */);
            } else {
                v56 = as_f64((uint64_t)v_fsqrt64x2(v55));
            }
            v57 = (float)v56;
            if (!(v57 >= 0.0001f)) {
                v58 = 0.0f;
                v59 = 1.0f;
                v60 = 0.0f;
            } else {
                v61 = as_f32(local_184) / v57;
                v62 = as_f32(local_180) / v57;
                v63 = as_f32(local_188) / v57;
                v64 = v61 * v61 + v63 * v63 + v62 * v62;
                if (!(v64 > 1e-8f)) {
                    v58 = 0.0f;
                    v59 = 1.0f;
                    v60 = 0.0f;
                } else {
                    v65 = 1.0f / f32_sqrt(v64);
                    v58 = v65 * v62;
                    v59 = v63 * v65;
                    v60 = v61 * v65;
                }
            }
            v66 = a1->f0x11c_f32 * 0.017453292f * 12.0f * as_f32(shadow_1);
            if (as_f32(as_u32(v54) & 0x7fffffff) > v66) {
                v67 = (uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(as_f32((uint32_t)v67) > v54)) {
                    v67 = insert128(v53, as_u32(f32_min_x86(v54, v66)), 0, 32);
                }
                v68 = insert128(v67, as_u32(as_f32((uint32_t)v67) * 0.5f), 0, 32);
                v69 = sinf(v68, v66) /* likely */;
                v70 = as_f32((uint32_t)v69) * v59;
                v71 = as_f32((uint32_t)v69) * v60;
                local_180 = as_u32(as_f32((uint32_t)v69) * v58);
                local_188 = as_u32(v70);
                local_184 = as_u32(v71);
                local_17c = (uint32_t)cosf(v68, insert128(v69, as_u32(v70), 0, 32), insert128(v69, as_u32(v71), 0, 32)) /* likely */;
            }
            v72 = local_1a0;
            *(uint64_u *)local_128 = *(uint64_u *)local_1a8;
            local_120 = v72;
            v73 = (struct s_1408c4f80_37 *)sub_1403747c0(&local_188, local_d8, local_128);
            *(uint64_u *)local_1a8 = v73->f0x0_64;
            v74 = v73->f0x8_f32;
            v75 = *(float_u *)&local_1a8[4] * as_f32((uint32_t)v50);
            a1->f0x12c_f32 = *(float_u *)local_1a8 * as_f32((uint32_t)v50);
            v76 = v74 * as_f32((uint32_t)v50);
            a1->f0x130_f32 = v75;
            a1->f0x134_f32 = v76;
            v77 = a1->f0x130_f32;
            v78 = a1->f0x12c_f32;
            v79 = v78 * as_f32(shadow_3) + as_f32(shadow_0) + as_f32(local_178) * v77 + as_f32(local_174) * v76;
            v80 = v78 * as_f32(local_170) + as_f32(shadow_2) + as_f32(local_168) * v77 + as_f32(local_160) * v76;
            a1->f0x100_f32 = v78 * as_f32(local_158) + v18 + as_f32(local_148) * v77 + as_f32(local_138) * v76;
            a1->f0x104_f32 = v79;
            a1->f0x108_f32 = v80;
            return as_f64((uint64_t)as_u32(v80));
        }
    }
    v81 = a1->f0x120_64;
    v82 = a1->f0x128_32;
    a1->f0x100_64 = v81;
    a1->f0x108_32 = v82;
    if (v3 != NULL) {
        v83 = a1->f0x120_f32 - v3->f0x90_f32;
        v84 = a1->f0x124_f32 - v3->f0x94_f32;
        v85 = a1->f0x128_f32 - v3->f0x98_f32;
        sub_14036c500(&local_118, (void *)v3 + 156);
        v86 = as_f32(local_104) * v84 + as_f32(local_108) * v83 + as_f32(local_100) * v85;
        v87 = as_f32(local_118) * v83;
        v88 = as_f32(local_f4) * v84 + as_f32(local_f8) * v83 + as_f32(local_f0) * v85;
        a1->f0x12c_f32 = as_f32(local_114) * v84 + v87 + as_f32(local_110) * v85;
        a1->f0x130_f32 = v86;
        a1->f0x134_f32 = v88;
        return as_f64((uint64_t)as_u32(v87));
    }
    v6 = v81;
L_b55:
    a1->f0x12c_64 = 0x43800000;
    a1->f0x134_32 = 0;
    return as_f64(v6);
}
