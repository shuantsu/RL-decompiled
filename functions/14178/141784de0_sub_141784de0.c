/* sub_141784de0 @ 0x141784de0
 * 2785 bytes, 72 blocks, 606 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141784e7b sub_141788740
 *   0x141784ea5 sub_1417887b0
 *   0x141784faf sub_141788840
 *   0x141785081 sub_141771df0
 *   0x141785091 sub_141771df0
 *   0x1417850a3 sub_141779e20
 *   0x14178510f sub_141771df0
 *   0x14178517b sub_141779e20
 *   0x141785260 sub_141771df0
 *   0x1417852bd sub_141779e20
 *   0x1417853b5 sub_14177bcf0
 *   0x141785445 sub_141771df0
 *   0x141785455 sub_141771df0
 *   0x141785467 sub_141779e20
 *   0x1417854d3 sub_141771df0
 *   0x14178553f sub_141779e20
 *   0x141785624 sub_141771df0
 *   0x141785681 sub_141779e20
 *   0x141785776 sub_14177bcf0
 *   0x1417857b4 sub_141788780
 *   0x1417857c9 sub_14177ace0
 *   0x1417857e9 sub_14177ad10
 *   0x14178589a __security_check_cookie
 * structure: 46 ifs, 0 switches, 0 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141784de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141784de0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141784de0_37 * */
            uint64_t f0x18_64; /* struct s_141784de0_38 * */
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* struct s_141784de0_32 * */
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[24];
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[36];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[16];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[48];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_0) == 166, "");

struct s_141784de0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_2) == 60, "");

struct s_141784de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_1) == 24, "");

struct s_141784de0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141784de0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_32) == 16, "");

struct s_141784de0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_33) == 12, "");

struct s_141784de0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_34) == 12, "");

struct s_141784de0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_35) == 12, "");

struct s_141784de0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_36) == 12, "");

struct s_141784de0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_37) == 17, "");

struct s_141784de0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141784de0_39 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_38) == 40, "");

struct s_141784de0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_39) == 12, "");

struct s_141784de0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_40) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141784de0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_41) == 12, "");

struct s_141784de0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784de0_42) == 12, "");

// 0x141784de0 sub_141784de0 (2785 bytes)
// likely: the result (heuristic)
int32_t sub_141784de0(struct s_141784de0_0 *a1, struct s_141784de0_1 *a2, struct s_141784de0_2 *a3, void *a4)
{
    struct s_141784de0_32 *v1, *v51, *v83;
    uint32_t v2, v22, v36, v53, v54, v68, v85, v91;
    struct s_141784de0_36 *v3;
    struct s_141784de0_34 *v4;
    uint128_t v5, v6, v86, v87;
    struct s_141784de0_33 *v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v62, v63, v64, v65, v66, v67,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    struct s_141784de0_35 *v20;
    struct s_141784de0_37 *v21;
    struct s_141784de0_38 *v23, *v55;
    void *v24, *v27, *v29, *v56, *v59, *v61;
    struct s_141784de0_39 *v25;
    uint64_t v26, v28, v57, v58, v60;
    struct s_141784de0_40 *v52, *v84;
    struct s_14177ace0_0 *v88;
    struct s_141784de0_41 *v89;
    struct s_141784de0_42 *v90;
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
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    a1->f0x8_32 = a1->f0x8_32 & 0xfffffff3;
    v1 = (struct s_141784de0_32 *)a1->f0x70_64;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            v1->f0x4_32 = 0;
        }
    }
    if (a3 == NULL) {
        a1->f0x2c_64 = a2->f0xc_64;
        a1->f0x34_32 = a2->f0x14_32;
        a1->f0x20_64 = a2->f0x0_64;
        v2 = a2->f0x8_32;
        v3 = (void *)a1 + 32;
        v4 = (void *)a1 + 44;
    } else {
        sub_141788740(a3, &local_128);
        v5 = local_128;
        v6 = local_118;
        local_d8 = local_108;
        *(uint128_u *)local_f8 = v5;
        *(uint128_u *)local_e8 = v6;
        v7 = (struct s_141784de0_33 *)sub_1417887b0(local_f8, &local_158, (void *)a2 + 12);
        *(uint32_u *)&local_f8[12] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        local_cc = 0;
        a1->f0x2c_64 = v7->f0x0_64;
        a1->f0x34_32 = v7->f0x8_32;
        v8 = a3->f0x34_f32;
        v9 = a3->f0x4_f32;
        v10 = a3->f0x30_f32;
        v11 = a3->f0x0_f32;
        v12 = a3->f0x8_f32;
        v13 = a3->f0x38_f32;
        local_bc = 0x3f800000;
        *(float_u *)local_e8 = v9;
        *(float_u *)local_f8 = v11;
        local_d8 = as_u32(v12);
        v14 = a3->f0x14_f32;
        v15 = a3->f0x10_f32;
        *(float_u *)&local_f8[4] = v15;
        *(float_u *)&local_e8[4] = v14;
        v16 = a3->f0x18_f32;
        local_d4 = as_u32(v16);
        local_c8 = as_u32(v8 * v9 + v10 * v11 + v13 * v12) ^ 0x80000000;
        v17 = a3->f0x20_f32;
        v18 = a3->f0x24_f32;
        *(float_u *)&local_f8[8] = v17;
        *(float_u *)&local_e8[8] = v18;
        v19 = a3->f0x28_f32;
        local_d0 = as_u32(v19);
        local_c4 = as_u32(v15 * v10 + v14 * v8 + v16 * v13) ^ 0x80000000;
        local_c0 = as_u32(v17 * v10 + v18 * v8 + v19 * v13) ^ 0x80000000;
        v20 = (struct s_141784de0_35 *)sub_141788840(a2, &local_158, local_f8);
        a1->f0x20_64 = v20->f0x0_64;
        v2 = v20->f0x8_32;
        v3 = (void *)a1 + 32;
        v4 = (void *)a1 + 44;
    }
    v3->f0x8_32 = v2;
    v21 = (struct s_141784de0_37 *)a1->f0x10_64;
    if (v21 != NULL) {
        if ((v21->f0x10_8 & 4) != 0) {
            v22 = a1->f0x8_32;
            if (((uint8_t)v22 & 0x10) == 0) {
                v23 = (struct s_141784de0_38 *)a1->f0x18_64;
                v24 = (void *)v23->f0x20_64;
                v25 = (struct s_141784de0_39 *)v23->f0x18_64;
                v26 = v25->f0x8_32;
                v27 = v24 + (uint64_t)v25->f0x4_32 * 12;
                v28 = v25->f0x0_32;
                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                v29 = v24 + v28 * 12;
                sub_141771df0(v27, &local_138, v29);
                sub_141771df0(v24 + v26 * 12, &local_148, v29);
                sub_141779e20(v4, &local_168, &local_148);
                v30 = as_f32(local_168);
                v31 = as_f32(local_164);
                v32 = as_f32(local_160);
                v33 = as_f32(local_138) * v30 + as_f32(local_134) * v31 + as_f32(local_130) * v32;
                if (a1->f0xa5_8 == 0) {
                    if (v33 > -1e-6f && !(v33 >= 1e-6f)) {
                        return 1;
                    }
                    v34 = 1.0f / v33;
                    sub_141771df0(v3, &local_168, v29);
                    v35 = (as_f32(local_168) * v30 + as_f32(local_164) * v31 + as_f32(local_160) * v32) * v34;
                    a1->f0x64_32 = as_u32(v35);
                    v36 = a1->f0x64_32;
                    if ((int32_t)v36 < 0 || v36 > 0x3f800000) {
                        return 1;
                    }
                    sub_141779e20(&local_168, &local_158, &local_138);
                    v37 = as_f32(local_154);
                    v38 = as_f32(local_158);
                    v39 = as_f32(local_150);
                    v40 = (v37 * v4->f0x4_f32 + v38 * v4->f0x0_f32 + v39 * v4->f0x8_f32) * v34;
                    a1->f0x68_32 = as_u32(v40);
                    if ((int32_t)a1->f0x68_32 < 0 || v35 + v40 > 1.0f) {
                        return 1;
                    }
                    a1->f0x60_32 = as_u32((v38 * as_f32(local_148) + v37 * as_f32(local_144) + v39 * as_f32(local_140)) * v34);
                    if ((int32_t)a1->f0x60_32 < 0) {
                        return 1;
                    }
                } else {
                    if (!(v33 >= 1e-6f)) {
                        return 1;
                    }
                    sub_141771df0(v3, &local_168, v29);
                    v41 = a1->f0xa0_f32;
                    v42 = as_f32(local_168) * v30 + as_f32(local_164) * v31 + as_f32(local_160) * v32;
                    v43 = as_f32(as_u32(v41) ^ 0x80000000);
                    a1->f0x64_32 = as_u32(v42);
                    if (!(v42 >= v43)) {
                        return 1;
                    }
                    v44 = v41 + v33;
                    if (v42 > v44) {
                        return 1;
                    }
                    sub_141779e20(&local_168, &local_158, &local_138);
                    v45 = as_f32(local_154);
                    v46 = as_f32(local_158);
                    v47 = as_f32(local_150);
                    v48 = v45 * v4->f0x4_f32 + v46 * v4->f0x0_f32 + v47 * v4->f0x8_f32;
                    a1->f0x68_32 = as_u32(v48);
                    if (!(v48 >= v43)) {
                        return 1;
                    }
                    if (v42 + v48 > v44) {
                        return 1;
                    }
                    v49 = as_f32(local_148) * v46 + as_f32(local_144) * v45 + as_f32(local_140) * v47;
                    a1->f0x60_32 = as_u32(v49);
                    if ((int32_t)a1->f0x60_32 < 0) {
                        return 1;
                    }
                    v50 = 1.0f / v33;
                    a1->f0x60_32 = as_u32(v50 * v49);
                    a1->f0x64_32 = as_u32(v50 * v42);
                    a1->f0x68_32 = as_u32(v50 * v48);
                }
                if (a1->f0x60_32 >= a1->f0x9c_32) {
                    return 1;
                }
                a1->f0x80_32 = a1->f0x80_32 + 1;
                v51 = (struct s_141784de0_32 *)a1->f0x70_64;
                a1->f0x8_32 = v22 | 4;
                a1->f0x5c_32 = 0;
                if (v51 == NULL) {
                    return 1;
                }
                if (a1->f0xa4_8 != 0 && v51->f0x4_32 >= 4) {
                    v52 = (struct s_141784de0_40 *)v51->f0x8_64;
                    if (v52 == NULL) {
                        return 1;
                    }
                    if (!(v52->f0x4_f32 > as_f32(a1->f0x60_32))) {
                        return 1;
                    }
                    *(uint128_u *)v52 = *(uint128_u *)&a1->f0x5c_32;
                    return 1;
                }
                if ((uint64_t)a1 == 0xffffffffffffffa4) {
                    return 1;
                }
                if (v51->f0x4_32 + 4 > v51->f0x0_32) {
                    sub_14177bcf0(v51, 4);
                }
                *(uint128_u *)(v51->f0x8_64 + ((uint64_t)v51->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                v51->f0x4_32 = v51->f0x4_32 + 4;
                return 1;
            }
        }
    }
    v53 = a1->f0x8_32;
    if (((uint8_t)v53 & 2) != 0 && ((uint8_t)v53 & 1) != 0 && a4 != NULL) {
        v54 = *(uint32_u *)a4;
        if (v54 != -1) {
            v55 = (struct s_141784de0_38 *)a1->f0x18_64;
            v56 = (void *)v55->f0x20_64;
            v57 = v55->f0x18_64 + (uint64_t)v54 * 12;
            v58 = *(uint32_u *)(v57 + 8);
            v59 = v56 + (uint64_t)*(uint32_u *)(v57 + 4) * 12;
            v60 = *(uint32_u *)v57;
            a1->f0x7c_32 = a1->f0x7c_32 + 1;
            v61 = v56 + v60 * 12;
            sub_141771df0(v59, &local_138, v61);
            sub_141771df0(v56 + v58 * 12, &local_148, v61);
            sub_141779e20(v4, &local_158, &local_148);
            v62 = as_f32(local_158);
            v63 = as_f32(local_154);
            v64 = as_f32(local_150);
            v65 = as_f32(local_138) * v62 + as_f32(local_134) * v63 + as_f32(local_130) * v64;
            if (a1->f0xa5_8 == 0) {
                if (v65 > -1e-6f && !(v65 >= 1e-6f)) goto L_b66;
                v66 = 1.0f / v65;
                sub_141771df0(v3, &local_168, v61);
                v67 = (as_f32(local_168) * v62 + as_f32(local_164) * v63 + as_f32(local_160) * v64) * v66;
                a1->f0x64_32 = as_u32(v67);
                v68 = a1->f0x64_32;
                if ((int32_t)v68 < 0 || v68 > 0x3f800000) goto L_b66;
                sub_141779e20(&local_168, &local_158, &local_138);
                v69 = as_f32(local_154);
                v70 = as_f32(local_158);
                v71 = as_f32(local_150);
                v72 = (v69 * v4->f0x4_f32 + v70 * v4->f0x0_f32 + v71 * v4->f0x8_f32) * v66;
                a1->f0x68_32 = as_u32(v72);
                if ((int32_t)a1->f0x68_32 < 0 || v67 + v72 > 1.0f) goto L_b66;
                a1->f0x60_32 = as_u32((v70 * as_f32(local_148) + v69 * as_f32(local_144) + v71 * as_f32(local_140)) * v66);
                if ((int32_t)a1->f0x60_32 < 0) goto L_b66;
            } else {
                if (!(v65 >= 1e-6f)) goto L_b66;
                sub_141771df0(v3, &local_168, v61);
                v73 = a1->f0xa0_f32;
                v74 = as_f32(local_168) * v62 + as_f32(local_164) * v63 + as_f32(local_160) * v64;
                v75 = as_f32(as_u32(v73) ^ 0x80000000);
                a1->f0x64_32 = as_u32(v74);
                if (!(v74 >= v75)) goto L_b66;
                v76 = v73 + v65;
                if (v74 > v76) goto L_b66;
                sub_141779e20(&local_168, &local_158, &local_138);
                v77 = as_f32(local_154);
                v78 = as_f32(local_158);
                v79 = as_f32(local_150);
                v80 = v77 * v4->f0x4_f32 + v78 * v4->f0x0_f32 + v79 * v4->f0x8_f32;
                a1->f0x68_32 = as_u32(v80);
                if (!(v80 >= v75)) goto L_b66;
                if (v74 + v80 > v76) goto L_b66;
                v81 = as_f32(local_148) * v78 + as_f32(local_144) * v77 + as_f32(local_140) * v79;
                a1->f0x60_32 = as_u32(v81);
                if ((int32_t)a1->f0x60_32 < 0) goto L_b66;
                v82 = 1.0f / v65;
                a1->f0x60_32 = as_u32(v82 * v81);
                a1->f0x64_32 = as_u32(v82 * v74);
                a1->f0x68_32 = as_u32(v82 * v80);
            }
            if (a1->f0x60_32 < a1->f0x9c_32) {
                a1->f0x80_32 = a1->f0x80_32 + 1;
                v83 = (struct s_141784de0_32 *)a1->f0x70_64;
                a1->f0x8_32 = v53 | 0xc;
                a1->f0x5c_32 = *(uint32_u *)a4;
                if (v83 != NULL) {
                    if (a1->f0xa4_8 == 0 || v83->f0x4_32 < 4) {
                        if ((uint64_t)a1 != 0xffffffffffffffa4) {
                            if (v83->f0x4_32 + 4 > v83->f0x0_32) {
                                sub_14177bcf0(v83, 4);
                            }
                            *(uint128_u *)(v83->f0x8_64 + ((uint64_t)v83->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                            v83->f0x4_32 = v83->f0x4_32 + 4;
                        }
                    } else {
                        v84 = (struct s_141784de0_40 *)v83->f0x8_64;
                        if (v84 != NULL) {
                            if (v84->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                *(uint128_u *)v84 = *(uint128_u *)&a1->f0x5c_32;
                            }
                        }
                    }
                }
            }
        L_b66:
            if ((a1->f0x8_8 & 4) != 0) {
                return 1;
            }
        }
    }
    if (a1->f0x9c_32 == 0x7f7fffff) {
        v85 = a1->f0x34_32;
        a1->f0x38_32 = v4->f0x0_32 & 0x7fffffff;
        v86 = 0x7fffffff;
        v87 = a1->f0x30_32;
    } else {
        v88 = (struct s_14177ace0_0 *)sub_141788780(&local_158, 0.5f, v4);
        v89 = (struct s_141784de0_41 *)sub_14177ace0(v88, &local_168, a1->f0x9c_32);
        a1->f0x44_64 = v89->f0x0_64;
        a1->f0x4c_32 = v89->f0x8_32;
        v90 = (struct s_141784de0_42 *)sub_14177ad10(v3, &local_158, (void *)a1 + 68);
        v85 = a1->f0x4c_32;
        a1->f0x50_64 = v90->f0x0_64;
        v91 = v90->f0x8_32;
        a1->f0x38_32 = a1->f0x44_32 & 0x7fffffff;
        v87 = a1->f0x48_32;
        a1->f0x58_32 = v91;
        v86 = 0x7fffffff;
    }
    a1->f0x40_32 = v85 & (uint32_t)v86;
    a1->f0x3c_32 = v87 & v86;
    return 0;
}
