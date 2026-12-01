/* sub_1417804e0 @ 0x1417804e0
 * 2850 bytes, 81 blocks, 624 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141780706 sub_141771df0
 *   0x141780716 sub_141771df0
 *   0x141780728 sub_141779e20
 *   0x141780795 sub_141771df0
 *   0x141780804 sub_141779e20
 *   0x1417808f0 sub_141771df0
 *   0x14178094c sub_141779e20
 *   0x141780a44 sub_14177bcf0
 *   0x141780a7e sub_141788780
 *   0x141780a8d sub_14177ace0
 *   0x141780aac sub_14177ad10
 *   0x141780b87 sub_141771df0
 *   0x141780b97 sub_141771df0
 *   0x141780ba9 sub_141779e20
 *   0x141780c0d sub_141771df0
 *   0x141780c7b sub_141779e20
 *   0x141780d55 sub_141771df0
 *   0x141780dad sub_141779e20
 *   0x141780ea7 sub_14177bcf0
 *   0x141780ed8 sub_141788780
 *   0x141780ee7 sub_14177ace0
 *   0x141780f06 sub_14177ad10
 * structure: 50 ifs, 0 switches, 1 loops, 23 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417804e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417804e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_1417804e0_32 * */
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
            uint64_t f0x70_64; /* struct s_1417804e0_33 * */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[24];
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[4];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_0) == 166, "");

struct s_1417804e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_32) == 40, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417804e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_1417804e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_33) == 16, "");

struct s_1417804e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_34) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417804e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_35) == 12, "");

struct s_1417804e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_36) == 12, "");

struct s_1417804e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_37) == 12, "");

struct s_1417804e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417804e0_38) == 12, "");

// 0x1417804e0 sub_1417804e0 (2850 bytes)
// likely: that there is no result (heuristic)
void sub_1417804e0(struct s_1417804e0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v21, v22, v23, v24, v25, v26, v29, v30, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v62, v63, v64, v65, v67, v68,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    void *v13, *v16, *v18, *v19, *v20, *v57, *v59, *v60, *v61;
    int32_t v14;
    struct s_1417804e0_32 *v15, *v56;
    uint64_t v17, v58;
    uint128_t v27;
    struct s_141771df0_0 *v28;
    uint32_t v31, v48, v51, v52, v53, v54, v55, v69, v86, v89, v90, v91, v92;
    struct s_1417804e0_33 *v46, *v84;
    struct s_1417804e0_34 *v47, *v85;
    struct s_1417804e0_35 *v49;
    struct s_1417804e0_36 *v50;
    struct s_141771df0_0 *v66;
    struct s_1417804e0_37 *v87;
    struct s_1417804e0_38 *v88;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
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
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[12];
    uint8_t local_f4[12];
    uint8_t local_e8[12];
    uint8_t local_dc[20];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint64_t)a2 >= a3) {
        return;
    }
    shadow_2 = a3;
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
                            if (v14 > -1) goto continue_b77;
                            v15 = (struct s_1417804e0_32 *)a1->f0x18_64;
                            v16 = (void *)v15->f0x20_64;
                            v17 = v15->f0x18_64 + (uint64_t)((uint32_t)v14 & 0x3fffffff) * 12;
                            v18 = v16 + (uint64_t)*(uint32_u *)v17 * 12;
                            v19 = v16 + (uint64_t)*(uint32_u *)(v17 + 4) * 12;
                            v20 = v16 + (uint64_t)*(uint32_u *)(v17 + 8) * 12;
                            if (v18 != NULL && v19 != NULL && v20 != NULL) {
                                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                                sub_141771df0(v19, &local_1d8, v18);
                                sub_141771df0(v20, &local_1f8, v18);
                                sub_141779e20((void *)a1 + 44, &local_178, &local_1f8);
                                v21 = as_f32(local_178);
                                v22 = as_f32(local_174);
                                v23 = as_f32(local_170);
                                v24 = as_f32(local_1d8) * v21 + as_f32(local_1d4) * v22 + as_f32(local_1d0) * v23;
                                if (a1->f0xa5_8 == 0) {
                                    if (v24 > -1e-6f) {
                                        if (!(v24 >= 1e-6f)) {
                                            v25 = 1e-6f;
                                            v26 = -1e-6f;
                                            v27 = 0x3f000000;
                                            goto L_b42;
                                        }
                                    }
                                    v28 = (void *)a1 + 32;
                                    v29 = 1.0f / v24;
                                    sub_141771df0(v28, &local_1a8, v18);
                                    v30 = (as_f32(local_1a8) * v21 + as_f32(local_1a4) * v22 + as_f32(local_1a0) * v23) * v29;
                                    a1->f0x64_32 = as_u32(v30);
                                    v31 = a1->f0x64_32;
                                    if ((int32_t)v31 < 0 || v31 > 0x3f800000) goto L_b39;
                                    sub_141779e20(&local_1a8, &local_158, &local_1d8);
                                    v32 = as_f32(local_154);
                                    v33 = as_f32(local_158);
                                    v34 = as_f32(local_150);
                                    v35 = (v32 * a1->f0x30_f32 + v33 * a1->f0x2c_f32 + v34 * a1->f0x34_f32) * v29;
                                    a1->f0x68_32 = as_u32(v35);
                                    if ((int32_t)a1->f0x68_32 < 0) goto L_b39;
                                    if (v35 + v30 > 1.0f) goto L_b39;
                                    a1->f0x60_32 = as_u32((v33 * as_f32(local_1f8) + v32 * as_f32(local_1f4) + v34 * as_f32(local_1f0)) * v29);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b39;
                                } else {
                                    if (!(v24 >= 1e-6f)) {
                                        v25 = 1e-6f;
                                        v26 = -1e-6f;
                                        v27 = 0x3f000000;
                                        goto L_b42;
                                    }
                                    v28 = (void *)a1 + 32;
                                    sub_141771df0(v28, &local_1b8, v18);
                                    v36 = a1->f0xa0_f32;
                                    v37 = as_f32(local_1b8) * v21 + as_f32(local_1b4) * v22 + as_f32(local_1b0) * v23;
                                    v38 = as_f32(as_u32(v36) ^ 0x80000000);
                                    a1->f0x64_32 = as_u32(v37);
                                    if (!(v37 >= v38)) goto L_b39;
                                    v39 = v36 + v24;
                                    if (v37 > v39) goto L_b39;
                                    sub_141779e20(&local_1b8, &local_168, &local_1d8);
                                    v40 = as_f32(local_164);
                                    v41 = as_f32(local_168);
                                    v42 = as_f32(local_160);
                                    v43 = v40 * a1->f0x30_f32 + v41 * a1->f0x2c_f32 + v42 * a1->f0x34_f32;
                                    a1->f0x68_32 = as_u32(v43);
                                    if (!(v43 >= v38)) goto L_b39;
                                    if (v43 + v37 > v39) goto L_b39;
                                    v44 = as_f32(local_1f8) * v41 + as_f32(local_1f4) * v40 + as_f32(local_1f0) * v42;
                                    a1->f0x60_32 = as_u32(v44);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b39;
                                    v45 = 1.0f / v24;
                                    a1->f0x60_32 = as_u32(v44 * v45);
                                    a1->f0x64_32 = as_u32(v37 * v45);
                                    a1->f0x68_32 = as_u32(v45 * v43);
                                }
                                if (a1->f0x60_32 < a1->f0x9c_32) {
                                    a1->f0x80_32 = a1->f0x80_32 + 1;
                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                    v46 = (struct s_1417804e0_33 *)a1->f0x70_64;
                                    a1->f0x5c_32 = *(uint32_u *)v13 & 0x3fffffff;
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
                                            v47 = (struct s_1417804e0_34 *)v46->f0x8_64;
                                            if (v47 != NULL && v47->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                                *(uint128_u *)v47 = *(uint128_u *)&a1->f0x5c_32;
                                            }
                                        }
                                    }
                                    v48 = a1->f0x60_32;
                                    a1->f0x9c_32 = v48;
                                    v49 = (struct s_1417804e0_35 *)sub_14177ace0(sub_141788780(local_118, 0.5f, (void *)a1 + 44), local_10c, v48);
                                    a1->f0x44_64 = v49->f0x0_64;
                                    a1->f0x4c_32 = v49->f0x8_32;
                                    v50 = (struct s_1417804e0_36 *)sub_14177ad10(v28, local_100, (void *)a1 + 68);
                                    v51 = a1->f0x48_32;
                                    a1->f0x50_64 = v50->f0x0_64;
                                    v52 = v50->f0x8_32;
                                    v53 = a1->f0x44_32;
                                    a1->f0x3c_32 = v51 & 0x7fffffff;
                                    a1->f0x38_32 = v53 & 0x7fffffff;
                                    v54 = (uint128_t)a1->f0x4c_32 & 0x7fffffff;
                                    a1->f0x58_32 = v52;
                                    a1->f0x40_32 = v54;
                                    v25 = 1e-6f;
                                    v26 = -1e-6f;
                                    v27 = 0x3f000000;
                                    goto L_b42;
                                }
                            }
                        L_b39:
                            v25 = 1e-6f;
                            v26 = -1e-6f;
                            v27 = 0x3f000000;
                        L_b42:
                            v55 = *(uint32_u *)v13;
                            if ((v55 >> 30) & 1) {
                                v56 = (struct s_1417804e0_32 *)a1->f0x18_64;
                                v57 = (void *)v56->f0x20_64;
                                v58 = v56->f0x18_64 + (uint64_t)((v55 & 0x3fffffff) + 1) * 12;
                                v59 = v57 + (uint64_t)*(uint32_u *)v58 * 12;
                                v60 = v57 + (uint64_t)*(uint32_u *)(v58 + 4) * 12;
                                v61 = v57 + (uint64_t)*(uint32_u *)(v58 + 8) * 12;
                                if (v59 != NULL && v60 != NULL && v61 != NULL) {
                                    a1->f0x7c_32 = a1->f0x7c_32 + 1;
                                    sub_141771df0(v60, &local_1c8, v59);
                                    sub_141771df0(v61, &local_1e8, v59);
                                    sub_141779e20((void *)a1 + 44, &local_148, &local_1e8);
                                    v62 = as_f32(local_148);
                                    v63 = as_f32(local_144);
                                    v64 = as_f32(local_140);
                                    v65 = as_f32(local_1c8) * v62 + as_f32(local_1c4) * v63 + as_f32(local_1c0) * v64;
                                    if (a1->f0xa5_8 == 0) {
                                        if (v65 > v26 && !(v65 >= v25)) goto L_b73;
                                        v66 = (void *)a1 + 32;
                                        v67 = 1.0f / v65;
                                        sub_141771df0(v66, &local_188, v59);
                                        v68 = (as_f32(local_188) * v62 + as_f32(local_184) * v63 + as_f32(local_180) * v64) * v67;
                                        a1->f0x64_32 = as_u32(v68);
                                        v69 = a1->f0x64_32;
                                        if ((int32_t)v69 < 0 || v69 > 0x3f800000) goto L_b73;
                                        sub_141779e20(&local_188, &local_128, &local_1c8);
                                        v70 = as_f32(local_124);
                                        v71 = as_f32(local_128);
                                        v72 = as_f32(local_120);
                                        v73 = (v70 * a1->f0x30_f32 + v71 * a1->f0x2c_f32 + v72 * a1->f0x34_f32) * v67;
                                        a1->f0x68_32 = as_u32(v73);
                                        if ((int32_t)a1->f0x68_32 < 0) goto L_b73;
                                        if (v73 + v68 > 1.0f) goto L_b73;
                                        a1->f0x60_32 = as_u32((v71 * as_f32(local_1e8) + v70 * as_f32(local_1e4) + v72 * as_f32(local_1e0)) * v67);
                                        if ((int32_t)a1->f0x60_32 < 0) goto L_b73;
                                    } else {
                                        if (!(v65 >= v25)) goto L_b73;
                                        v66 = (void *)a1 + 32;
                                        sub_141771df0(v66, &local_198, v59);
                                        v74 = a1->f0xa0_f32;
                                        v75 = as_f32(local_198) * v62 + as_f32(local_194) * v63 + as_f32(local_190) * v64;
                                        v76 = as_f32(as_u32(v74) ^ 0x80000000);
                                        a1->f0x64_32 = as_u32(v75);
                                        if (!(v75 >= v76)) goto L_b73;
                                        v77 = v65 + v74;
                                        if (v75 > v77) goto L_b73;
                                        sub_141779e20(&local_198, &local_138, &local_1c8);
                                        v78 = as_f32(local_134);
                                        v79 = as_f32(local_138);
                                        v80 = as_f32(local_130);
                                        v81 = v78 * a1->f0x30_f32 + v79 * a1->f0x2c_f32 + v80 * a1->f0x34_f32;
                                        a1->f0x68_32 = as_u32(v81);
                                        if (!(v81 >= v76)) goto L_b73;
                                        if (v81 + v75 > v77) goto L_b73;
                                        v82 = as_f32(local_1e8) * v79 + as_f32(local_1e4) * v78 + as_f32(local_1e0) * v80;
                                        a1->f0x60_32 = as_u32(v82);
                                        if ((int32_t)a1->f0x60_32 < 0) goto L_b73;
                                        v83 = 1.0f / v65;
                                        a1->f0x60_32 = as_u32(v82 * v83);
                                        a1->f0x64_32 = as_u32(v75 * v83);
                                        a1->f0x68_32 = as_u32(v83 * v81);
                                    }
                                    if (a1->f0x60_32 < a1->f0x9c_32) {
                                        a1->f0x80_32 = a1->f0x80_32 + 1;
                                        a1->f0x8_32 = a1->f0x8_32 | 4;
                                        v84 = (struct s_1417804e0_33 *)a1->f0x70_64;
                                        a1->f0x5c_32 = (*(uint32_u *)v13 & 0x3fffffff) + 1;
                                        if (v84 != NULL) {
                                            if (a1->f0xa4_8 == 0 || v84->f0x4_32 < 4) {
                                                if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                                    if (v84->f0x4_32 + 4 > v84->f0x0_32) {
                                                        sub_14177bcf0(v84, 4);
                                                    }
                                                    *(uint128_u *)(v84->f0x8_64 + ((uint64_t)v84->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                                    v84->f0x4_32 = v84->f0x4_32 + 4;
                                                }
                                            } else {
                                                v85 = (struct s_1417804e0_34 *)v84->f0x8_64;
                                                if (v85 != NULL && v85->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                                    *(uint128_u *)v85 = *(uint128_u *)&a1->f0x5c_32;
                                                }
                                            }
                                        }
                                        v86 = a1->f0x60_32;
                                        a1->f0x9c_32 = v86;
                                        v87 = (struct s_1417804e0_37 *)sub_14177ace0(sub_141788780(local_f4, v27, (void *)a1 + 44), local_e8, v86);
                                        a1->f0x44_64 = v87->f0x0_64;
                                        a1->f0x4c_32 = v87->f0x8_32;
                                        v88 = (struct s_1417804e0_38 *)sub_14177ad10(v66, local_dc, (void *)a1 + 68);
                                        v89 = a1->f0x48_32;
                                        a1->f0x50_64 = v88->f0x0_64;
                                        v90 = v88->f0x8_32;
                                        v91 = a1->f0x44_32;
                                        a1->f0x3c_32 = v89 & 0x7fffffff;
                                        a1->f0x38_32 = v91 & 0x7fffffff;
                                        v92 = (uint128_t)a1->f0x4c_32 & 0x7fffffff;
                                        a1->f0x58_32 = v90;
                                        a1->f0x40_32 = v92;
                                    }
                                }
                            }
                        L_b73:
                            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
                            a3 = shadow_2;
                            goto continue_b77;
                        }
                    }
                }
            }
        }
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b77:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
