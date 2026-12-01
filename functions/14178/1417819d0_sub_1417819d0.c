/* sub_1417819d0 @ 0x1417819d0
 * 2486 bytes, 72 blocks, 548 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141781c17 sub_141771df0
 *   0x141781c27 sub_141771df0
 *   0x141781c39 sub_141779e20
 *   0x141781c9b sub_141771df0
 *   0x141781d0a sub_141779e20
 *   0x141781ded sub_141771df0
 *   0x141781e49 sub_141779e20
 *   0x141781f3a sub_14177bcf0
 *   0x141781faf sub_141771df0
 *   0x141781fbf sub_141771df0
 *   0x141781fd1 sub_141779e20
 *   0x141782033 sub_141771df0
 *   0x1417820a1 sub_141779e20
 *   0x14178217b sub_141771df0
 *   0x1417821d3 sub_141779e20
 *   0x1417822ba sub_14177bcf0
 * structure: 50 ifs, 0 switches, 1 loops, 27 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417819d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417819d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1417819d0_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1417819d0_33 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417819d0_0) == 166, "");

struct s_1417819d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417819d0_32) == 40, "");

struct s_1417819d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_1417819d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417819d0_33) == 16, "");

struct s_1417819d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417819d0_34) == 8, "");

// 0x1417819d0 sub_1417819d0 (2486 bytes)
// likely: that there is no result (heuristic)
void sub_1417819d0(struct s_1417819d0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v55, v56, v57, v58, v59, v60,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v2, *v4, *v6, *v16, *v19, *v22, *v50, *v53;
    int32_t v17;
    struct s_1417819d0_32 *v18, *v49;
    uint64_t v20, v21, v23, v51, v52, v54;
    uint32_t v31, v48, v61;
    struct s_1417819d0_33 *v46, *v76;
    struct s_1417819d0_34 *v47, *v77;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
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
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v1 = a1->f0x20_f32 - *(float_u *)a2;
        shadow_1 = as_u32(v1);
        v2 = a2 + 12;
        if ((shadow_1 & 0x7fffffff) > *(uint32_u *)v2) {
            if (v1 * a1->f0x2c_f32 >= 0.0f) goto L_b66;
        }
        v3 = a1->f0x24_f32 - *(float_u *)(a2 + 4);
        shadow_1 = as_u32(v3);
        v4 = a2 + 16;
        if ((shadow_1 & 0x7fffffff) > *(uint32_u *)v4) {
            if (v3 * a1->f0x30_f32 >= 0.0f) goto L_b66;
        }
        v5 = a1->f0x28_f32 - *(float_u *)(a2 + 8);
        shadow_1 = as_u32(v5);
        v6 = a2 + 20;
        if ((shadow_1 & 0x7fffffff) > *(uint32_u *)v6) {
            if (v5 * a1->f0x34_f32 >= 0.0f) goto L_b66;
        }
        v7 = a1->f0x30_f32;
        v8 = a1->f0x34_f32;
        v9 = a1->f0x40_f32;
        v10 = a1->f0x3c_f32;
        v11 = *(float_u *)v4;
        v12 = *(float_u *)v6;
        if (!(as_f32(as_u32(v7 * v5 - v8 * v3) & 0x7fffffff) > v10 * v12 + v9 * v11)) {
            v13 = a1->f0x2c_f32;
            v14 = a1->f0x38_f32;
            v15 = *(float_u *)v2;
            if (!(as_f32(as_u32(v8 * v1 - v13 * v5) & 0x7fffffff) > v14 * v12 + v15 * v9) && !(as_f32(as_u32(v13 * v3 - v7 * v1) & 0x7fffffff) > v15 * v10 + v14 * v11)) {
                v16 = a2 + 24;
                v17 = *(uint32_u *)v16;
                if (v17 > -1) goto continue_b68;
                v18 = (struct s_1417819d0_32 *)a1->f0x18_64;
                v19 = (void *)v18->f0x20_64;
                v20 = v18->f0x18_64 + (uint64_t)((uint32_t)v17 & 0x3fffffff) * 12;
                v21 = *(uint32_u *)(v20 + 4);
                v22 = v19 + (uint64_t)*(uint32_u *)v20 * 12;
                v23 = *(uint32_u *)(v20 + 8);
                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                sub_141771df0(v19 + v21 * 12, &local_188, v22);
                sub_141771df0(v19 + v23 * 12, &local_1a8, v22);
                sub_141779e20((void *)a1 + 44, &local_128, &local_1a8);
                v24 = as_f32(local_128);
                v25 = as_f32(local_124);
                v26 = as_f32(local_120);
                v27 = as_f32(local_188) * v24 + as_f32(local_184) * v25 + v26 * as_f32(local_180);
                if (a1->f0xa5_8 == 0) {
                    if (v27 > -1e-6f && !(v27 >= 1e-6f)) {
                        v28 = -1e-6f;
                        goto L_b38;
                    }
                    v29 = 1.0f / v27;
                    sub_141771df0((void *)a1 + 32, &local_158, v22);
                    v30 = (as_f32(local_158) * v24 + as_f32(local_154) * v25 + as_f32(local_150) * v26) * v29;
                    a1->f0x64_32 = as_u32(v30);
                    v31 = a1->f0x64_32;
                    if ((int32_t)v31 < 0 || v31 > 0x3f800000) goto L_b37;
                    sub_141779e20(&local_158, &local_108, &local_188);
                    v32 = as_f32(local_104);
                    v33 = as_f32(local_108);
                    v34 = as_f32(local_100);
                    v35 = (v32 * a1->f0x30_f32 + v33 * a1->f0x2c_f32 + v34 * a1->f0x34_f32) * v29;
                    a1->f0x68_32 = as_u32(v35);
                    if ((int32_t)a1->f0x68_32 < 0) goto L_b37;
                    if (v35 + v30 > 1.0f) goto L_b37;
                    a1->f0x60_32 = as_u32((v33 * as_f32(local_1a8) + v32 * as_f32(local_1a4) + v34 * as_f32(local_1a0)) * v29);
                    if ((int32_t)a1->f0x60_32 < 0) goto L_b37;
                } else {
                    if (!(v27 >= 1e-6f)) goto L_b37;
                    sub_141771df0((void *)a1 + 32, &local_168, v22);
                    v36 = a1->f0xa0_f32;
                    v37 = as_f32(local_168) * v24 + as_f32(local_164) * v25 + as_f32(local_160) * v26;
                    v38 = as_f32(as_u32(v36) ^ 0x80000000);
                    a1->f0x64_32 = as_u32(v37);
                    if (!(v37 >= v38)) goto L_b37;
                    v39 = v36 + v27;
                    if (v37 > v39) goto L_b37;
                    sub_141779e20(&local_168, &local_118, &local_188);
                    v40 = as_f32(local_114);
                    v41 = as_f32(local_118);
                    v42 = as_f32(local_110);
                    v43 = v40 * a1->f0x30_f32 + v41 * a1->f0x2c_f32 + v42 * a1->f0x34_f32;
                    a1->f0x68_32 = as_u32(v43);
                    if (!(v43 >= v38)) goto L_b37;
                    if (v43 + v37 > v39) goto L_b37;
                    v44 = as_f32(local_1a8) * v41 + as_f32(local_1a4) * v40 + as_f32(local_1a0) * v42;
                    a1->f0x60_32 = as_u32(v44);
                    if ((int32_t)a1->f0x60_32 < 0) goto L_b37;
                    v45 = 1.0f / v27;
                    a1->f0x64_32 = as_u32(v45 * v37);
                    a1->f0x60_32 = as_u32(v44 * v45);
                    a1->f0x68_32 = as_u32(v45 * v43);
                }
                a1->f0x80_32 = a1->f0x80_32 + 1;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v46 = (struct s_1417819d0_33 *)a1->f0x70_64;
                a1->f0x5c_32 = *(uint32_u *)v16 & 0x3fffffff;
                if (v46 != NULL) {
                    if (a1->f0xa4_8 == 0 || v46->f0x4_32 < 4) {
                        if ((uint64_t)a1 != 0xffffffffffffffa4) {
                            if (v46->f0x4_32 + 4 > v46->f0x0_32) {
                                sub_14177bcf0(v46, 4);
                            }
                            *(uint128_u *)(v46->f0x8_64 + ((uint64_t)v46->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                            v46->f0x4_32 = v46->f0x4_32 + 4;
                        }
                    } else {
                        v47 = (struct s_1417819d0_34 *)v46->f0x8_64;
                        if (v47 != NULL) {
                            if (!(v47->f0x4_f32 > as_f32(a1->f0x60_32))) {
                                v28 = -1e-6f;
                                goto L_b38;
                            }
                            *(uint128_u *)v47 = *(uint128_u *)&a1->f0x5c_32;
                            v28 = -1e-6f;
                            goto L_b38;
                        }
                    }
                }
            L_b37:
                v28 = -1e-6f;
            L_b38:
                v48 = *(uint32_u *)v16;
                if ((v48 >> 30) & 1) {
                    v49 = (struct s_1417819d0_32 *)a1->f0x18_64;
                    v50 = (void *)v49->f0x20_64;
                    v51 = v49->f0x18_64 + (uint64_t)((v48 & 0x3fffffff) + 1) * 12;
                    v52 = *(uint32_u *)(v51 + 4);
                    v53 = v50 + (uint64_t)*(uint32_u *)v51 * 12;
                    v54 = *(uint32_u *)(v51 + 8);
                    a1->f0x7c_32 = a1->f0x7c_32 + 1;
                    sub_141771df0(v50 + v52 * 12, &local_178, v53);
                    sub_141771df0(v50 + v54 * 12, &local_198, v53);
                    sub_141779e20((void *)a1 + 44, &local_f8, &local_198);
                    v55 = as_f32(local_f8);
                    v56 = as_f32(local_f4);
                    v57 = as_f32(local_f0);
                    v58 = as_f32(local_178) * v55 + as_f32(local_174) * v56 + as_f32(local_170) * v57;
                    if (a1->f0xa5_8 == 0) {
                        if (v58 > v28 && !(v58 >= 1e-6f)) goto L_b64;
                        v59 = 1.0f / v58;
                        sub_141771df0((void *)a1 + 32, &local_138, v53);
                        v60 = (as_f32(local_138) * v55 + as_f32(local_134) * v56 + as_f32(local_130) * v57) * v59;
                        a1->f0x64_32 = as_u32(v60);
                        v61 = a1->f0x64_32;
                        if ((int32_t)v61 < 0 || v61 > 0x3f800000) goto L_b64;
                        sub_141779e20(&local_138, &local_d8, &local_178);
                        v62 = as_f32(local_d4);
                        v63 = as_f32(local_d8);
                        v64 = as_f32(local_d0);
                        v65 = (v62 * a1->f0x30_f32 + v63 * a1->f0x2c_f32 + v64 * a1->f0x34_f32) * v59;
                        a1->f0x68_32 = as_u32(v65);
                        if ((int32_t)a1->f0x68_32 < 0) goto L_b64;
                        if (v65 + v60 > 1.0f) goto L_b64;
                        a1->f0x60_32 = as_u32((v63 * as_f32(local_198) + v62 * as_f32(local_194) + v64 * as_f32(local_190)) * v59);
                        if ((int32_t)a1->f0x60_32 < 0) goto L_b64;
                    } else {
                        if (!(v58 >= 1e-6f)) goto L_b64;
                        sub_141771df0((void *)a1 + 32, &local_148, v53);
                        v66 = a1->f0xa0_f32;
                        v67 = as_f32(local_148) * v55 + as_f32(local_144) * v56 + as_f32(local_140) * v57;
                        v68 = as_f32(as_u32(v66) ^ 0x80000000);
                        a1->f0x64_32 = as_u32(v67);
                        if (!(v67 >= v68)) goto L_b64;
                        v69 = v58 + v66;
                        if (v67 > v69) goto L_b64;
                        sub_141779e20(&local_148, &local_e8, &local_178);
                        v70 = as_f32(local_e4);
                        v71 = as_f32(local_e8);
                        v72 = as_f32(local_e0);
                        v73 = v70 * a1->f0x30_f32 + v71 * a1->f0x2c_f32 + v72 * a1->f0x34_f32;
                        a1->f0x68_32 = as_u32(v73);
                        if (!(v73 >= v68)) goto L_b64;
                        if (v73 + v67 > v69) goto L_b64;
                        v74 = as_f32(local_198) * v71 + as_f32(local_194) * v70 + as_f32(local_190) * v72;
                        a1->f0x60_32 = as_u32(v74);
                        if ((int32_t)a1->f0x60_32 < 0) goto L_b64;
                        v75 = 1.0f / v58;
                        a1->f0x64_32 = as_u32(v75 * v67);
                        a1->f0x60_32 = as_u32(v74 * v75);
                        a1->f0x68_32 = as_u32(v75 * v73);
                    }
                    a1->f0x80_32 = a1->f0x80_32 + 1;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v76 = (struct s_1417819d0_33 *)a1->f0x70_64;
                    a1->f0x5c_32 = (*(uint32_u *)v16 & 0x3fffffff) + 1;
                    if (v76 != NULL) {
                        if (a1->f0xa4_8 == 0 || v76->f0x4_32 < 4) {
                            if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                if (v76->f0x4_32 + 4 > v76->f0x0_32) {
                                    sub_14177bcf0(v76, 4);
                                }
                                *(uint128_u *)(v76->f0x8_64 + ((uint64_t)v76->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                v76->f0x4_32 = v76->f0x4_32 + 4;
                            }
                        } else {
                            v77 = (struct s_1417819d0_34 *)v76->f0x8_64;
                            if (v77 != NULL) {
                                if (v77->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                    *(uint128_u *)v77 = *(uint128_u *)&a1->f0x5c_32;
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
    L_b66:
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b68:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
