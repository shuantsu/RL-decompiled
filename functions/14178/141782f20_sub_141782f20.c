/* sub_141782f20 @ 0x141782f20
 * 2580 bytes, 72 blocks, 562 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178318e sub_141771df0
 *   0x14178319e sub_141771df0
 *   0x1417831b0 sub_141779e20
 *   0x14178321a sub_141771df0
 *   0x141783289 sub_141779e20
 *   0x141783372 sub_141771df0
 *   0x1417833ce sub_141779e20
 *   0x1417834d7 sub_14177bcf0
 *   0x141783555 sub_141771df0
 *   0x141783565 sub_141771df0
 *   0x141783577 sub_141779e20
 *   0x1417835d8 sub_141771df0
 *   0x141783646 sub_141779e20
 *   0x14178371d sub_141771df0
 *   0x141783775 sub_141779e20
 *   0x14178386b sub_14177bcf0
 * structure: 50 ifs, 0 switches, 1 loops, 24 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_141782f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141782f20_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782f20_1) == 20, "");

struct s_141782f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141782f20_32 * */
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_141782f20_33 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782f20_0) == 166, "");

struct s_141782f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782f20_32) == 40, "");

struct s_141782f20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141782f20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782f20_33) == 16, "");

struct s_141782f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782f20_34) == 8, "");

// 0x141782f20 sub_141782f20 (2580 bytes)
// likely: that there is no result (heuristic)
void sub_141782f20(struct s_141782f20_0 *a1, struct s_141782f20_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v56, v57, v58,
        v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    uint128_t v5;
    uint16_t v6;
    int32_t v17;
    struct s_141782f20_32 *v18, *v50;
    void *v19, *v22, *v51, *v54;
    uint64_t v20, v21, v23, v52, v53, v55;
    uint32_t v32, v49, v62;
    struct s_141782f20_33 *v47, *v77;
    struct s_141782f20_34 *v48, *v78;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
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
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = a1->f0x38_f32;
        v2 = a1->f0x50_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x84_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x88_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x8c_f32;
        v5 = a2->f0x8_16;
        v6 = a2->f0xa_16;
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x90_f32;
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v8 = as_f32((uint32_t)v_sitof32x4(v5)) * a1->f0x94_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * a1->f0x98_f32;
        if (!(as_f32(as_u32(v2) & 0x7fffffff) > v7 + v1)) {
            v10 = a1->f0x3c_f32;
            v11 = a1->f0x54_f32 - v3;
            if (!(as_f32(as_u32(v11) & 0x7fffffff) > v8 + v10)) {
                v12 = a1->f0x40_f32;
                v13 = a1->f0x58_f32 - v4;
                if (!(as_f32(as_u32(v13) & 0x7fffffff) > v9 + v12)) {
                    v14 = a1->f0x48_f32;
                    v15 = a1->f0x4c_f32;
                    if (!(as_f32(as_u32(v14 * v13 - v15 * v11) & 0x7fffffff) > v8 * v12 + v9 * v10)) {
                        v16 = a1->f0x44_f32;
                        if (!(as_f32(as_u32(v15 * v2 - v16 * v13) & 0x7fffffff) > v7 * v12 + v9 * v1) && !(as_f32(as_u32(v16 * v11 - v14 * v2) & 0x7fffffff) > v7 * v10 + v8 * v1)) {
                            v17 = a2->f0xc_32;
                            if (v17 > -1) goto continue_b68;
                            v18 = (struct s_141782f20_32 *)a1->f0x18_64;
                            v19 = (void *)v18->f0x20_64;
                            v20 = v18->f0x18_64 + (uint64_t)((uint32_t)v17 & 0x3fffffff) * 12;
                            v21 = *(uint32_u *)(v20 + 4);
                            v22 = v19 + (uint64_t)*(uint32_u *)v20 * 12;
                            v23 = *(uint32_u *)(v20 + 8);
                            a1->f0x7c_32 = a1->f0x7c_32 + 1;
                            sub_141771df0(v19 + v21 * 12, &local_178, v22);
                            sub_141771df0(v19 + v23 * 12, &local_198, v22);
                            sub_141779e20((void *)a1 + 44, &local_118, &local_198);
                            v24 = as_f32(local_118);
                            v25 = as_f32(local_114);
                            v26 = as_f32(local_110);
                            v27 = as_f32(local_178) * v24 + as_f32(local_174) * v25 + as_f32(local_170) * v26;
                            if (a1->f0xa5_8 == 0) {
                                if (v27 > -1e-6f) {
                                    if (!(v27 >= 1e-6f)) {
                                        v28 = 1e-6f;
                                        v29 = -1e-6f;
                                        goto L_b37;
                                    }
                                }
                                v30 = 1.0f / v27;
                                sub_141771df0((void *)a1 + 32, &local_148, v22);
                                v31 = (as_f32(local_148) * v24 + as_f32(local_144) * v25 + as_f32(local_140) * v26) * v30;
                                a1->f0x64_32 = as_u32(v31);
                                v32 = a1->f0x64_32;
                                if ((int32_t)v32 < 0 || v32 > 0x3f800000) goto L_b35;
                                sub_141779e20(&local_148, &local_f8, &local_178);
                                v33 = as_f32(local_f4);
                                v34 = as_f32(local_f8);
                                v35 = as_f32(local_f0);
                                v36 = (v33 * a1->f0x30_f32 + v34 * a1->f0x2c_f32 + v35 * a1->f0x34_f32) * v30;
                                a1->f0x68_32 = as_u32(v36);
                                if ((int32_t)a1->f0x68_32 < 0) goto L_b35;
                                if (v36 + v31 > 1.0f) goto L_b35;
                                a1->f0x60_32 = as_u32((v34 * as_f32(local_198) + v33 * as_f32(local_194) + v35 * as_f32(local_190)) * v30);
                                if ((int32_t)a1->f0x60_32 < 0) goto L_b35;
                            } else {
                                if (!(v27 >= 1e-6f)) {
                                    v28 = 1e-6f;
                                    v29 = -1e-6f;
                                    goto L_b37;
                                }
                                sub_141771df0((void *)a1 + 32, &local_158, v22);
                                v37 = a1->f0xa0_f32;
                                v38 = as_f32(local_158) * v24 + as_f32(local_154) * v25 + as_f32(local_150) * v26;
                                v39 = as_f32(as_u32(v37) ^ 0x80000000);
                                a1->f0x64_32 = as_u32(v38);
                                if (!(v38 >= v39)) goto L_b35;
                                v40 = v37 + v27;
                                if (v38 > v40) goto L_b35;
                                sub_141779e20(&local_158, &local_108, &local_178);
                                v41 = as_f32(local_104);
                                v42 = as_f32(local_108);
                                v43 = as_f32(local_100);
                                v44 = v41 * a1->f0x30_f32 + v42 * a1->f0x2c_f32 + v43 * a1->f0x34_f32;
                                a1->f0x68_32 = as_u32(v44);
                                if (!(v44 >= v39)) goto L_b35;
                                if (v44 + v38 > v40) goto L_b35;
                                v45 = as_f32(local_198) * v42 + as_f32(local_194) * v41 + as_f32(local_190) * v43;
                                a1->f0x60_32 = as_u32(v45);
                                if ((int32_t)a1->f0x60_32 < 0) goto L_b35;
                                v46 = 1.0f / v27;
                                a1->f0x60_32 = as_u32(v45 * v46);
                                a1->f0x64_32 = as_u32(v38 * v46);
                                a1->f0x68_32 = as_u32(v46 * v44);
                            }
                            if (a1->f0x60_32 < a1->f0x9c_32) {
                                a1->f0x80_32 = a1->f0x80_32 + 1;
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v47 = (struct s_141782f20_33 *)a1->f0x70_64;
                                a1->f0x5c_32 = a2->f0xc_32 & 0x3fffffff;
                                if (v47 != NULL) {
                                    if (a1->f0xa4_8 == 0 || v47->f0x4_32 < 4) {
                                        if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                            if (v47->f0x4_32 + 4 > v47->f0x0_32) {
                                                sub_14177bcf0(v47, 4);
                                            }
                                            *(uint128_u *)(v47->f0x8_64 + ((uint64_t)v47->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                            v47->f0x4_32 = v47->f0x4_32 + 4;
                                        }
                                    } else {
                                        v48 = (struct s_141782f20_34 *)v47->f0x8_64;
                                        if (v48 != NULL) {
                                            if (!(v48->f0x4_f32 > as_f32(a1->f0x60_32))) {
                                                v28 = 1e-6f;
                                                v29 = -1e-6f;
                                                goto L_b37;
                                            }
                                            *(uint128_u *)v48 = *(uint128_u *)&a1->f0x5c_32;
                                            v28 = 1e-6f;
                                            v29 = -1e-6f;
                                            goto L_b37;
                                        }
                                    }
                                }
                            }
                        L_b35:
                            v28 = 1e-6f;
                            v29 = -1e-6f;
                        L_b37:
                            v49 = a2->f0xc_32;
                            if ((v49 >> 30) & 1) {
                                v50 = (struct s_141782f20_32 *)a1->f0x18_64;
                                v51 = (void *)v50->f0x20_64;
                                v52 = v50->f0x18_64 + (uint64_t)((v49 & 0x3fffffff) + 1) * 12;
                                v53 = *(uint32_u *)(v52 + 4);
                                v54 = v51 + (uint64_t)*(uint32_u *)v52 * 12;
                                v55 = *(uint32_u *)(v52 + 8);
                                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                                sub_141771df0(v51 + v53 * 12, &local_168, v54);
                                sub_141771df0(v51 + v55 * 12, &local_188, v54);
                                sub_141779e20((void *)a1 + 44, &local_e8, &local_188);
                                v56 = as_f32(local_e8);
                                v57 = as_f32(local_e4);
                                v58 = as_f32(local_e0);
                                v59 = as_f32(local_168) * v56 + as_f32(local_164) * v57 + as_f32(local_160) * v58;
                                if (a1->f0xa5_8 == 0) {
                                    if (v59 > v29 && !(v59 >= v28)) goto L_b64;
                                    v60 = 1.0f / v59;
                                    sub_141771df0((void *)a1 + 32, &local_128, v54);
                                    v61 = (as_f32(local_128) * v56 + as_f32(local_124) * v57 + as_f32(local_120) * v58) * v60;
                                    a1->f0x64_32 = as_u32(v61);
                                    v62 = a1->f0x64_32;
                                    if ((int32_t)v62 < 0 || v62 > 0x3f800000) goto L_b64;
                                    sub_141779e20(&local_128, &local_c8, &local_168);
                                    v63 = as_f32(local_c4);
                                    v64 = as_f32(local_c8);
                                    v65 = as_f32(local_c0);
                                    v66 = (v63 * a1->f0x30_f32 + v64 * a1->f0x2c_f32 + v65 * a1->f0x34_f32) * v60;
                                    a1->f0x68_32 = as_u32(v66);
                                    if ((int32_t)a1->f0x68_32 < 0) goto L_b64;
                                    if (v66 + v61 > 1.0f) goto L_b64;
                                    a1->f0x60_32 = as_u32((v64 * as_f32(local_188) + v63 * as_f32(local_184) + v65 * as_f32(local_180)) * v60);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b64;
                                } else {
                                    if (!(v59 >= v28)) goto L_b64;
                                    sub_141771df0((void *)a1 + 32, &local_138, v54);
                                    v67 = a1->f0xa0_f32;
                                    v68 = as_f32(local_138) * v56 + as_f32(local_134) * v57 + as_f32(local_130) * v58;
                                    v69 = as_f32(as_u32(v67) ^ 0x80000000);
                                    a1->f0x64_32 = as_u32(v68);
                                    if (!(v68 >= v69)) goto L_b64;
                                    v70 = v59 + v67;
                                    if (v68 > v70) goto L_b64;
                                    sub_141779e20(&local_138, &local_d8, &local_168);
                                    v71 = as_f32(local_d4);
                                    v72 = as_f32(local_d8);
                                    v73 = as_f32(local_d0);
                                    v74 = v71 * a1->f0x30_f32 + v72 * a1->f0x2c_f32 + v73 * a1->f0x34_f32;
                                    a1->f0x68_32 = as_u32(v74);
                                    if (!(v74 >= v69)) goto L_b64;
                                    if (v74 + v68 > v70) goto L_b64;
                                    v75 = as_f32(local_188) * v72 + as_f32(local_184) * v71 + as_f32(local_180) * v73;
                                    a1->f0x60_32 = as_u32(v75);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b64;
                                    v76 = 1.0f / v59;
                                    a1->f0x60_32 = as_u32(v75 * v76);
                                    a1->f0x64_32 = as_u32(v68 * v76);
                                    a1->f0x68_32 = as_u32(v76 * v74);
                                }
                                if (a1->f0x60_32 < a1->f0x9c_32) {
                                    a1->f0x80_32 = a1->f0x80_32 + 1;
                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                    v77 = (struct s_141782f20_33 *)a1->f0x70_64;
                                    a1->f0x5c_32 = (a2->f0xc_32 & 0x3fffffff) + 1;
                                    if (v77 != NULL) {
                                        if (a1->f0xa4_8 == 0 || v77->f0x4_32 < 4) {
                                            if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                                if (v77->f0x4_32 + 4 > v77->f0x0_32) {
                                                    sub_14177bcf0(v77, 4);
                                                }
                                                *(uint128_u *)(v77->f0x8_64 + ((uint64_t)v77->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                                v77->f0x4_32 = v77->f0x4_32 + 4;
                                            }
                                        } else {
                                            v78 = (struct s_141782f20_34 *)v77->f0x8_64;
                                            if (v78 != NULL) {
                                                if (v78->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                                    *(uint128_u *)v78 = *(uint128_u *)&a1->f0x5c_32;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        L_b64:
                            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
                            goto continue_b68;
                        }
                    }
                }
            }
        }
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b68:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
