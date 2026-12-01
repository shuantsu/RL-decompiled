/* sub_141781010 @ 0x141781010
 * 2482 bytes, 72 blocks, 541 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178121b sub_141771df0
 *   0x14178122b sub_141771df0
 *   0x14178123d sub_141779e20
 *   0x1417812a6 sub_141771df0
 *   0x141781315 sub_141779e20
 *   0x141781401 sub_141771df0
 *   0x14178145d sub_141779e20
 *   0x141781566 sub_14177bcf0
 *   0x1417815e4 sub_141771df0
 *   0x1417815f4 sub_141771df0
 *   0x141781606 sub_141779e20
 *   0x141781667 sub_141771df0
 *   0x1417816d5 sub_141779e20
 *   0x1417817ac sub_141771df0
 *   0x141781804 sub_141779e20
 *   0x1417818fa sub_14177bcf0
 * structure: 50 ifs, 0 switches, 1 loops, 24 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_141781010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141781010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141781010_32 * */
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
    uint64_t f0x70_64; /* struct s_141781010_33 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[24];
    uint32_t f0x9c_32;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781010_0) == 166, "");

struct s_141781010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781010_32) == 40, "");

struct s_141781010_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141781010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781010_33) == 16, "");

struct s_141781010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781010_34) == 8, "");

// 0x141781010 sub_141781010 (2482 bytes)
// likely: that there is no result (heuristic)
void sub_141781010(struct s_141781010_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v21, v22, v23, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v53, v54, v55, v56, v57, v58,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    void *v13, *v16, *v19, *v48, *v51;
    int32_t v14;
    struct s_141781010_32 *v15, *v47;
    uint64_t v17, v18, v20, v49, v50, v52;
    uint32_t v29, v46, v59;
    struct s_141781010_33 *v44, *v74;
    struct s_141781010_34 *v45, *v75;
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
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v1 = a1->f0x50_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = a1->f0x38_f32;
        if (!(as_f32(as_u32(v1) & 0x7fffffff) > v2 + v3)) {
            v4 = a1->f0x54_f32 - *(float_u *)(a2 + 4);
            v5 = a1->f0x3c_f32;
            v6 = *(float_u *)(a2 + 16);
            if (!(as_f32(as_u32(v4) & 0x7fffffff) > v5 + v6)) {
                v7 = a1->f0x58_f32 - *(float_u *)(a2 + 8);
                v8 = a1->f0x40_f32;
                v9 = *(float_u *)(a2 + 20);
                if (!(as_f32(as_u32(v7) & 0x7fffffff) > v8 + v9)) {
                    v10 = a1->f0x48_f32;
                    v11 = a1->f0x4c_f32;
                    if (!(as_f32(as_u32(v10 * v7 - v11 * v4) & 0x7fffffff) > v9 * v5 + v8 * v6)) {
                        v12 = a1->f0x44_f32;
                        if (!(as_f32(as_u32(v11 * v1 - v12 * v7) & 0x7fffffff) > v8 * v2 + v9 * v3) && !(as_f32(as_u32(v12 * v4 - v10 * v1) & 0x7fffffff) > v5 * v2 + v6 * v3)) {
                            v13 = a2 + 24;
                            v14 = *(uint32_u *)v13;
                            if (v14 > -1) goto continue_b68;
                            v15 = (struct s_141781010_32 *)a1->f0x18_64;
                            v16 = (void *)v15->f0x20_64;
                            v17 = v15->f0x18_64 + (uint64_t)((uint32_t)v14 & 0x3fffffff) * 12;
                            v18 = *(uint32_u *)(v17 + 4);
                            v19 = v16 + (uint64_t)*(uint32_u *)v17 * 12;
                            v20 = *(uint32_u *)(v17 + 8);
                            a1->f0x7c_32 = a1->f0x7c_32 + 1;
                            sub_141771df0(v16 + v18 * 12, &local_178, v19);
                            sub_141771df0(v16 + v20 * 12, &local_198, v19);
                            sub_141779e20((void *)a1 + 44, &local_118, &local_198);
                            v21 = as_f32(local_118);
                            v22 = as_f32(local_114);
                            v23 = as_f32(local_110);
                            v24 = as_f32(local_178) * v21 + as_f32(local_174) * v22 + v23 * as_f32(local_170);
                            if (a1->f0xa5_8 == 0) {
                                if (v24 > -1e-6f) {
                                    if (!(v24 >= 1e-6f)) {
                                        v25 = 1e-6f;
                                        v26 = -1e-6f;
                                        goto L_b37;
                                    }
                                }
                                v27 = 1.0f / v24;
                                sub_141771df0((void *)a1 + 32, &local_148, v19);
                                v28 = (as_f32(local_148) * v21 + as_f32(local_144) * v22 + as_f32(local_140) * v23) * v27;
                                a1->f0x64_32 = as_u32(v28);
                                v29 = a1->f0x64_32;
                                if ((int32_t)v29 < 0 || v29 > 0x3f800000) goto L_b35;
                                sub_141779e20(&local_148, &local_f8, &local_178);
                                v30 = as_f32(local_f4);
                                v31 = as_f32(local_f8);
                                v32 = as_f32(local_f0);
                                v33 = (v30 * a1->f0x30_f32 + v31 * a1->f0x2c_f32 + v32 * a1->f0x34_f32) * v27;
                                a1->f0x68_32 = as_u32(v33);
                                if ((int32_t)a1->f0x68_32 < 0) goto L_b35;
                                if (v33 + v28 > 1.0f) goto L_b35;
                                a1->f0x60_32 = as_u32((v31 * as_f32(local_198) + v30 * as_f32(local_194) + v32 * as_f32(local_190)) * v27);
                                if ((int32_t)a1->f0x60_32 < 0) goto L_b35;
                            } else {
                                if (!(v24 >= 1e-6f)) {
                                    v25 = 1e-6f;
                                    v26 = -1e-6f;
                                    goto L_b37;
                                }
                                sub_141771df0((void *)a1 + 32, &local_158, v19);
                                v34 = a1->f0xa0_f32;
                                v35 = as_f32(local_158) * v21 + as_f32(local_154) * v22 + as_f32(local_150) * v23;
                                v36 = as_f32(as_u32(v34) ^ 0x80000000);
                                a1->f0x64_32 = as_u32(v35);
                                if (!(v35 >= v36)) goto L_b35;
                                v37 = v34 + v24;
                                if (v35 > v37) goto L_b35;
                                sub_141779e20(&local_158, &local_108, &local_178);
                                v38 = as_f32(local_104);
                                v39 = as_f32(local_108);
                                v40 = as_f32(local_100);
                                v41 = v38 * a1->f0x30_f32 + v39 * a1->f0x2c_f32 + v40 * a1->f0x34_f32;
                                a1->f0x68_32 = as_u32(v41);
                                if (!(v41 >= v36)) goto L_b35;
                                if (v41 + v35 > v37) goto L_b35;
                                v42 = as_f32(local_198) * v39 + as_f32(local_194) * v38 + as_f32(local_190) * v40;
                                a1->f0x60_32 = as_u32(v42);
                                if ((int32_t)a1->f0x60_32 < 0) goto L_b35;
                                v43 = 1.0f / v24;
                                a1->f0x64_32 = as_u32(v43 * v35);
                                a1->f0x60_32 = as_u32(v42 * v43);
                                a1->f0x68_32 = as_u32(v43 * v41);
                            }
                            if (a1->f0x60_32 < a1->f0x9c_32) {
                                a1->f0x80_32 = a1->f0x80_32 + 1;
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v44 = (struct s_141781010_33 *)a1->f0x70_64;
                                a1->f0x5c_32 = *(uint32_u *)v13 & 0x3fffffff;
                                if (v44 != NULL) {
                                    if (a1->f0xa4_8 == 0 || v44->f0x4_32 < 4) {
                                        if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                            if (v44->f0x4_32 + 4 > v44->f0x0_32) {
                                                sub_14177bcf0(v44, 4);
                                            }
                                            *(uint128_u *)(v44->f0x8_64 + ((uint64_t)v44->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                            v44->f0x4_32 = v44->f0x4_32 + 4;
                                        }
                                    } else {
                                        v45 = (struct s_141781010_34 *)v44->f0x8_64;
                                        if (v45 != NULL) {
                                            if (!(v45->f0x4_f32 > as_f32(a1->f0x60_32))) {
                                                v25 = 1e-6f;
                                                v26 = -1e-6f;
                                                goto L_b37;
                                            }
                                            *(uint128_u *)v45 = *(uint128_u *)&a1->f0x5c_32;
                                            v25 = 1e-6f;
                                            v26 = -1e-6f;
                                            goto L_b37;
                                        }
                                    }
                                }
                            }
                        L_b35:
                            v25 = 1e-6f;
                            v26 = -1e-6f;
                        L_b37:
                            v46 = *(uint32_u *)v13;
                            if ((v46 >> 30) & 1) {
                                v47 = (struct s_141781010_32 *)a1->f0x18_64;
                                v48 = (void *)v47->f0x20_64;
                                v49 = v47->f0x18_64 + (uint64_t)((v46 & 0x3fffffff) + 1) * 12;
                                v50 = *(uint32_u *)(v49 + 4);
                                v51 = v48 + (uint64_t)*(uint32_u *)v49 * 12;
                                v52 = *(uint32_u *)(v49 + 8);
                                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                                sub_141771df0(v48 + v50 * 12, &local_168, v51);
                                sub_141771df0(v48 + v52 * 12, &local_188, v51);
                                sub_141779e20((void *)a1 + 44, &local_e8, &local_188);
                                v53 = as_f32(local_e8);
                                v54 = as_f32(local_e4);
                                v55 = as_f32(local_e0);
                                v56 = as_f32(local_168) * v53 + as_f32(local_164) * v54 + as_f32(local_160) * v55;
                                if (a1->f0xa5_8 == 0) {
                                    if (v56 > v26 && !(v56 >= v25)) goto L_b64;
                                    v57 = 1.0f / v56;
                                    sub_141771df0((void *)a1 + 32, &local_128, v51);
                                    v58 = (as_f32(local_128) * v53 + as_f32(local_124) * v54 + as_f32(local_120) * v55) * v57;
                                    a1->f0x64_32 = as_u32(v58);
                                    v59 = a1->f0x64_32;
                                    if ((int32_t)v59 < 0 || v59 > 0x3f800000) goto L_b64;
                                    sub_141779e20(&local_128, &local_c8, &local_168);
                                    v60 = as_f32(local_c4);
                                    v61 = as_f32(local_c8);
                                    v62 = as_f32(local_c0);
                                    v63 = (v60 * a1->f0x30_f32 + v61 * a1->f0x2c_f32 + v62 * a1->f0x34_f32) * v57;
                                    a1->f0x68_32 = as_u32(v63);
                                    if ((int32_t)a1->f0x68_32 < 0) goto L_b64;
                                    if (v63 + v58 > 1.0f) goto L_b64;
                                    a1->f0x60_32 = as_u32((v61 * as_f32(local_188) + v60 * as_f32(local_184) + v62 * as_f32(local_180)) * v57);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b64;
                                } else {
                                    if (!(v56 >= v25)) goto L_b64;
                                    sub_141771df0((void *)a1 + 32, &local_138, v51);
                                    v64 = a1->f0xa0_f32;
                                    v65 = as_f32(local_138) * v53 + as_f32(local_134) * v54 + as_f32(local_130) * v55;
                                    v66 = as_f32(as_u32(v64) ^ 0x80000000);
                                    a1->f0x64_32 = as_u32(v65);
                                    if (!(v65 >= v66)) goto L_b64;
                                    v67 = v56 + v64;
                                    if (v65 > v67) goto L_b64;
                                    sub_141779e20(&local_138, &local_d8, &local_168);
                                    v68 = as_f32(local_d4);
                                    v69 = as_f32(local_d8);
                                    v70 = as_f32(local_d0);
                                    v71 = v68 * a1->f0x30_f32 + v69 * a1->f0x2c_f32 + v70 * a1->f0x34_f32;
                                    a1->f0x68_32 = as_u32(v71);
                                    if (!(v71 >= v66)) goto L_b64;
                                    if (v71 + v65 > v67) goto L_b64;
                                    v72 = as_f32(local_188) * v69 + as_f32(local_184) * v68 + as_f32(local_180) * v70;
                                    a1->f0x60_32 = as_u32(v72);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b64;
                                    v73 = 1.0f / v56;
                                    a1->f0x60_32 = as_u32(v72 * v73);
                                    a1->f0x64_32 = as_u32(v65 * v73);
                                    a1->f0x68_32 = as_u32(v73 * v71);
                                }
                                if (a1->f0x60_32 < a1->f0x9c_32) {
                                    a1->f0x80_32 = a1->f0x80_32 + 1;
                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                    v74 = (struct s_141781010_33 *)a1->f0x70_64;
                                    a1->f0x5c_32 = (*(uint32_u *)v13 & 0x3fffffff) + 1;
                                    if (v74 != NULL) {
                                        if (a1->f0xa4_8 == 0 || v74->f0x4_32 < 4) {
                                            if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                                if (v74->f0x4_32 + 4 > v74->f0x0_32) {
                                                    sub_14177bcf0(v74, 4);
                                                }
                                                *(uint128_u *)(v74->f0x8_64 + ((uint64_t)v74->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                                v74->f0x4_32 = v74->f0x4_32 + 4;
                                            }
                                        } else {
                                            v75 = (struct s_141781010_34 *)v74->f0x8_64;
                                            if (v75 != NULL) {
                                                if (v75->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                                    *(uint128_u *)v75 = *(uint128_u *)&a1->f0x5c_32;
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
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b68:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
