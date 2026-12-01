/* sub_141782390 @ 0x141782390
 * 2944 bytes, 81 blocks, 644 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141782619 sub_141771df0
 *   0x141782629 sub_141771df0
 *   0x14178263b sub_141779e20
 *   0x1417826a8 sub_141771df0
 *   0x141782717 sub_141779e20
 *   0x141782803 sub_141771df0
 *   0x14178285f sub_141779e20
 *   0x141782957 sub_14177bcf0
 *   0x141782991 sub_141788780
 *   0x1417829a0 sub_14177ace0
 *   0x1417829bf sub_14177ad10
 *   0x141782a9a sub_141771df0
 *   0x141782aaa sub_141771df0
 *   0x141782abc sub_141779e20
 *   0x141782b20 sub_141771df0
 *   0x141782b8b sub_141779e20
 *   0x141782c65 sub_141771df0
 *   0x141782cbd sub_141779e20
 *   0x141782db7 sub_14177bcf0
 *   0x141782de8 sub_141788780
 *   0x141782df7 sub_14177ace0
 *   0x141782e16 sub_14177ad10
 * structure: 50 ifs, 0 switches, 1 loops, 23 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_141782390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141782390_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_1) == 20, "");

struct s_141782390_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_141782390_32 * */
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
            uint64_t f0x70_64; /* struct s_141782390_33 * */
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[4];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_0) == 166, "");

struct s_141782390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_32) == 40, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141782390_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141782390_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_33) == 16, "");

struct s_141782390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_34) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141782390_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_35) == 12, "");

struct s_141782390_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_36) == 12, "");

struct s_141782390_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_37) == 12, "");

struct s_141782390_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782390_38) == 12, "");

// 0x141782390 sub_141782390 (2944 bytes)
// likely: that there is no result (heuristic)
void sub_141782390(struct s_141782390_0 *a1, struct s_141782390_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v29,
        v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v65, v66, v67,
        v68, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint128_t v5, v30;
    uint16_t v6;
    int32_t v17;
    struct s_141782390_32 *v18, *v59;
    void *v19, *v21, *v22, *v23, *v60, *v62, *v63, *v64;
    uint64_t v20, v61;
    struct s_141771df0_0 *v31;
    uint32_t v34, v51, v54, v55, v56, v57, v58, v72, v89, v92, v93, v94, v95;
    struct s_141782390_33 *v49, *v87;
    struct s_141782390_34 *v50, *v88;
    struct s_141782390_35 *v52;
    struct s_141782390_36 *v53;
    struct s_141771df0_0 *v69;
    struct s_141782390_37 *v90;
    struct s_141782390_38 *v91;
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
                            if (v17 > -1) goto continue_b77;
                            v18 = (struct s_141782390_32 *)a1->f0x18_64;
                            v19 = (void *)v18->f0x20_64;
                            v20 = v18->f0x18_64 + (uint64_t)((uint32_t)v17 & 0x3fffffff) * 12;
                            v21 = v19 + (uint64_t)*(uint32_u *)v20 * 12;
                            v22 = v19 + (uint64_t)*(uint32_u *)(v20 + 4) * 12;
                            v23 = v19 + (uint64_t)*(uint32_u *)(v20 + 8) * 12;
                            if (v21 != NULL && v22 != NULL && v23 != NULL) {
                                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                                sub_141771df0(v22, &local_1d8, v21);
                                sub_141771df0(v23, &local_1f8, v21);
                                sub_141779e20((void *)a1 + 44, &local_178, &local_1f8);
                                v24 = as_f32(local_178);
                                v25 = as_f32(local_174);
                                v26 = as_f32(local_170);
                                v27 = as_f32(local_1d8) * v24 + as_f32(local_1d4) * v25 + as_f32(local_1d0) * v26;
                                if (a1->f0xa5_8 == 0) {
                                    if (v27 > -1e-6f) {
                                        if (!(v27 >= 1e-6f)) {
                                            v28 = 1e-6f;
                                            v29 = -1e-6f;
                                            v30 = 0x3f000000;
                                            goto L_b42;
                                        }
                                    }
                                    v31 = (void *)a1 + 32;
                                    v32 = 1.0f / v27;
                                    sub_141771df0(v31, &local_1a8, v21);
                                    v33 = (as_f32(local_1a8) * v24 + as_f32(local_1a4) * v25 + as_f32(local_1a0) * v26) * v32;
                                    a1->f0x64_32 = as_u32(v33);
                                    v34 = a1->f0x64_32;
                                    if ((int32_t)v34 < 0 || v34 > 0x3f800000) goto L_b39;
                                    sub_141779e20(&local_1a8, &local_158, &local_1d8);
                                    v35 = as_f32(local_154);
                                    v36 = as_f32(local_158);
                                    v37 = as_f32(local_150);
                                    v38 = (v35 * a1->f0x30_f32 + v36 * a1->f0x2c_f32 + v37 * a1->f0x34_f32) * v32;
                                    a1->f0x68_32 = as_u32(v38);
                                    if ((int32_t)a1->f0x68_32 < 0) goto L_b39;
                                    if (v38 + v33 > 1.0f) goto L_b39;
                                    a1->f0x60_32 = as_u32((v36 * as_f32(local_1f8) + v35 * as_f32(local_1f4) + v37 * as_f32(local_1f0)) * v32);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b39;
                                } else {
                                    if (!(v27 >= 1e-6f)) {
                                        v28 = 1e-6f;
                                        v29 = -1e-6f;
                                        v30 = 0x3f000000;
                                        goto L_b42;
                                    }
                                    v31 = (void *)a1 + 32;
                                    sub_141771df0(v31, &local_1b8, v21);
                                    v39 = a1->f0xa0_f32;
                                    v40 = as_f32(local_1b8) * v24 + as_f32(local_1b4) * v25 + as_f32(local_1b0) * v26;
                                    v41 = as_f32(as_u32(v39) ^ 0x80000000);
                                    a1->f0x64_32 = as_u32(v40);
                                    if (!(v40 >= v41)) goto L_b39;
                                    v42 = v39 + v27;
                                    if (v40 > v42) goto L_b39;
                                    sub_141779e20(&local_1b8, &local_168, &local_1d8);
                                    v43 = as_f32(local_164);
                                    v44 = as_f32(local_168);
                                    v45 = as_f32(local_160);
                                    v46 = v43 * a1->f0x30_f32 + v44 * a1->f0x2c_f32 + v45 * a1->f0x34_f32;
                                    a1->f0x68_32 = as_u32(v46);
                                    if (!(v46 >= v41)) goto L_b39;
                                    if (v46 + v40 > v42) goto L_b39;
                                    v47 = as_f32(local_1f8) * v44 + as_f32(local_1f4) * v43 + as_f32(local_1f0) * v45;
                                    a1->f0x60_32 = as_u32(v47);
                                    if ((int32_t)a1->f0x60_32 < 0) goto L_b39;
                                    v48 = 1.0f / v27;
                                    a1->f0x60_32 = as_u32(v47 * v48);
                                    a1->f0x64_32 = as_u32(v40 * v48);
                                    a1->f0x68_32 = as_u32(v48 * v46);
                                }
                                if (a1->f0x60_32 < a1->f0x9c_32) {
                                    a1->f0x80_32 = a1->f0x80_32 + 1;
                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                    v49 = (struct s_141782390_33 *)a1->f0x70_64;
                                    a1->f0x5c_32 = a2->f0xc_32 & 0x3fffffff;
                                    if (v49 != NULL) {
                                        if (a1->f0xa4_8 == 0 || v49->f0x4_32 < 4) {
                                            if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                                if (v49->f0x4_32 + 4 > v49->f0x0_32) {
                                                    sub_14177bcf0(v49, 4);
                                                }
                                                *(uint128_u *)(v49->f0x8_64 + ((uint64_t)v49->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                                v49->f0x4_32 = v49->f0x4_32 + 4;
                                            }
                                        } else {
                                            v50 = (struct s_141782390_34 *)v49->f0x8_64;
                                            if (v50 != NULL && v50->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                                *(uint128_u *)v50 = *(uint128_u *)&a1->f0x5c_32;
                                            }
                                        }
                                    }
                                    v51 = a1->f0x60_32;
                                    a1->f0x9c_32 = v51;
                                    v52 = (struct s_141782390_35 *)sub_14177ace0(sub_141788780(local_118, 0.5f, (void *)a1 + 44), local_10c, v51);
                                    a1->f0x44_64 = v52->f0x0_64;
                                    a1->f0x4c_32 = v52->f0x8_32;
                                    v53 = (struct s_141782390_36 *)sub_14177ad10(v31, local_100, (void *)a1 + 68);
                                    v54 = a1->f0x48_32;
                                    a1->f0x50_64 = v53->f0x0_64;
                                    v55 = v53->f0x8_32;
                                    v56 = a1->f0x44_32;
                                    a1->f0x3c_32 = v54 & 0x7fffffff;
                                    a1->f0x38_32 = v56 & 0x7fffffff;
                                    v57 = (uint128_t)a1->f0x4c_32 & 0x7fffffff;
                                    a1->f0x58_32 = v55;
                                    a1->f0x40_32 = v57;
                                    v28 = 1e-6f;
                                    v29 = -1e-6f;
                                    v30 = 0x3f000000;
                                    goto L_b42;
                                }
                            }
                        L_b39:
                            v28 = 1e-6f;
                            v29 = -1e-6f;
                            v30 = 0x3f000000;
                        L_b42:
                            v58 = a2->f0xc_32;
                            if ((v58 >> 30) & 1) {
                                v59 = (struct s_141782390_32 *)a1->f0x18_64;
                                v60 = (void *)v59->f0x20_64;
                                v61 = v59->f0x18_64 + (uint64_t)((v58 & 0x3fffffff) + 1) * 12;
                                v62 = v60 + (uint64_t)*(uint32_u *)v61 * 12;
                                v63 = v60 + (uint64_t)*(uint32_u *)(v61 + 4) * 12;
                                v64 = v60 + (uint64_t)*(uint32_u *)(v61 + 8) * 12;
                                if (v62 != NULL && v63 != NULL && v64 != NULL) {
                                    a1->f0x7c_32 = a1->f0x7c_32 + 1;
                                    sub_141771df0(v63, &local_1c8, v62);
                                    sub_141771df0(v64, &local_1e8, v62);
                                    sub_141779e20((void *)a1 + 44, &local_148, &local_1e8);
                                    v65 = as_f32(local_148);
                                    v66 = as_f32(local_144);
                                    v67 = as_f32(local_140);
                                    v68 = as_f32(local_1c8) * v65 + as_f32(local_1c4) * v66 + as_f32(local_1c0) * v67;
                                    if (a1->f0xa5_8 == 0) {
                                        if (v68 > v29 && !(v68 >= v28)) goto L_b73;
                                        v69 = (void *)a1 + 32;
                                        v70 = 1.0f / v68;
                                        sub_141771df0(v69, &local_188, v62);
                                        v71 = (as_f32(local_188) * v65 + as_f32(local_184) * v66 + as_f32(local_180) * v67) * v70;
                                        a1->f0x64_32 = as_u32(v71);
                                        v72 = a1->f0x64_32;
                                        if ((int32_t)v72 < 0 || v72 > 0x3f800000) goto L_b73;
                                        sub_141779e20(&local_188, &local_128, &local_1c8);
                                        v73 = as_f32(local_124);
                                        v74 = as_f32(local_128);
                                        v75 = as_f32(local_120);
                                        v76 = (v73 * a1->f0x30_f32 + v74 * a1->f0x2c_f32 + v75 * a1->f0x34_f32) * v70;
                                        a1->f0x68_32 = as_u32(v76);
                                        if ((int32_t)a1->f0x68_32 < 0) goto L_b73;
                                        if (v76 + v71 > 1.0f) goto L_b73;
                                        a1->f0x60_32 = as_u32((v74 * as_f32(local_1e8) + v73 * as_f32(local_1e4) + v75 * as_f32(local_1e0)) * v70);
                                        if ((int32_t)a1->f0x60_32 < 0) goto L_b73;
                                    } else {
                                        if (!(v68 >= v28)) goto L_b73;
                                        v69 = (void *)a1 + 32;
                                        sub_141771df0(v69, &local_198, v62);
                                        v77 = a1->f0xa0_f32;
                                        v78 = as_f32(local_198) * v65 + as_f32(local_194) * v66 + as_f32(local_190) * v67;
                                        v79 = as_f32(as_u32(v77) ^ 0x80000000);
                                        a1->f0x64_32 = as_u32(v78);
                                        if (!(v78 >= v79)) goto L_b73;
                                        v80 = v77 + v68;
                                        if (v78 > v80) goto L_b73;
                                        sub_141779e20(&local_198, &local_138, &local_1c8);
                                        v81 = as_f32(local_134);
                                        v82 = as_f32(local_138);
                                        v83 = as_f32(local_130);
                                        v84 = v81 * a1->f0x30_f32 + v82 * a1->f0x2c_f32 + v83 * a1->f0x34_f32;
                                        a1->f0x68_32 = as_u32(v84);
                                        if (!(v84 >= v79)) goto L_b73;
                                        if (v84 + v78 > v80) goto L_b73;
                                        v85 = as_f32(local_1e8) * v82 + as_f32(local_1e4) * v81 + as_f32(local_1e0) * v83;
                                        a1->f0x60_32 = as_u32(v85);
                                        if ((int32_t)a1->f0x60_32 < 0) goto L_b73;
                                        v86 = 1.0f / v68;
                                        a1->f0x60_32 = as_u32(v85 * v86);
                                        a1->f0x64_32 = as_u32(v78 * v86);
                                        a1->f0x68_32 = as_u32(v86 * v84);
                                    }
                                    if (a1->f0x60_32 < a1->f0x9c_32) {
                                        a1->f0x80_32 = a1->f0x80_32 + 1;
                                        a1->f0x8_32 = a1->f0x8_32 | 4;
                                        v87 = (struct s_141782390_33 *)a1->f0x70_64;
                                        a1->f0x5c_32 = (a2->f0xc_32 & 0x3fffffff) + 1;
                                        if (v87 != NULL) {
                                            if (a1->f0xa4_8 == 0 || v87->f0x4_32 < 4) {
                                                if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                                    if (v87->f0x4_32 + 4 > v87->f0x0_32) {
                                                        sub_14177bcf0(v87, 4);
                                                    }
                                                    *(uint128_u *)(v87->f0x8_64 + ((uint64_t)v87->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                                    v87->f0x4_32 = v87->f0x4_32 + 4;
                                                }
                                            } else {
                                                v88 = (struct s_141782390_34 *)v87->f0x8_64;
                                                if (v88 != NULL && v88->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                                    *(uint128_u *)v88 = *(uint128_u *)&a1->f0x5c_32;
                                                }
                                            }
                                        }
                                        v89 = a1->f0x60_32;
                                        a1->f0x9c_32 = v89;
                                        v90 = (struct s_141782390_37 *)sub_14177ace0(sub_141788780(local_f4, v30, (void *)a1 + 44), local_e8, v89);
                                        a1->f0x44_64 = v90->f0x0_64;
                                        a1->f0x4c_32 = v90->f0x8_32;
                                        v91 = (struct s_141782390_38 *)sub_14177ad10(v69, local_dc, (void *)a1 + 68);
                                        v92 = a1->f0x48_32;
                                        a1->f0x50_64 = v91->f0x0_64;
                                        v93 = v91->f0x8_32;
                                        v94 = a1->f0x44_32;
                                        a1->f0x3c_32 = v92 & 0x7fffffff;
                                        a1->f0x38_32 = v94 & 0x7fffffff;
                                        v95 = (uint128_t)a1->f0x4c_32 & 0x7fffffff;
                                        a1->f0x58_32 = v93;
                                        a1->f0x40_32 = v95;
                                    }
                                }
                            }
                        L_b73:
                            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
                            goto continue_b77;
                        }
                    }
                }
            }
        }
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b77:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < shadow_2);
    return;
}
