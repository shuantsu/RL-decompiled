/* sub_14193a220 @ 0x14193a220
 * 3463 bytes, 55 blocks, 753 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01990, unwind sub_141a0199c
 * calls:
 *   0x14193a29e (indirect)
 *   0x14193a2a7 sub_1417bd820
 *   0x14193a2ea sub_14186fde0
 *   0x14193a3cb (indirect)
 *   0x14193a79a sub_141940d50
 *   0x14193a81b (indirect)
 *   0x14193a8a1 sub_1419403e0
 *   0x14193a8bd (indirect)
 *   0x14193a8df (indirect)
 *   0x14193a971 sub_14193b570
 *   0x14193a9bc sub_14193bc80
 *   0x14193aa07 sub_14193bc80
 *   0x14193aa52 sub_14193bc80
 *   0x14193ad62 sub_14081b280
 *   0x14193aee4 (indirect)
 *   0x14193af0d (indirect)
 *   0x14193af29 (indirect)
 *   0x14193af4e (indirect)
 * structure: 29 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_14193a220(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193a220_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a220_3) == 16, "");

struct s_14193a220_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a220_1) == 72, "");

struct s_14193a220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a220_0) == 8, "");

struct s_14193a220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a220_32) == 48, "");

struct s_14193a220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193a220_33) == 48, "");

// 0x14193a220 sub_14193a220 (3463 bytes)
// likely: the result (heuristic)
int8_t sub_14193a220(struct s_14193a220_0 *a1, struct s_14193a220_1 *a2, float a3, struct s_14193a220_3 *a4)
{
    uint32_t v1, v8, v9, v66, v67, v68;
    struct s_14193a220_32 *v2;
    struct s_14193a220_33 *v3;
    uint128_t v4, v62, v63, v99, v104;
    float v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v61, v64, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v100, v101, v102, v103, v105, v106, v107, v108, v109;
    uint64_t v55, v59, v114, v116;
    void *v56, *v57, *v58, *v60, *v65, *v110, *v111, *v112, *v113, *v115, *v117;
    uint32_t local_218;
    uint32_t local_214;
    uint8_t local_210[16];
    uint8_t local_200[16];
    uint32_t local_1f0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_158;
    uint8_t local_150[16];
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[16];
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    local_e8 = 0xfffffffffffffffe;
    local_158 = as_u32(a3);
    v1 = (uint32_t)VCALL(a1, 1)(a1) /* likely */;
    v2 = (struct s_14193a220_32 *)sub_1417bd820(a1);
    *(uint128_u *)local_210 = *(uint128_u *)v2;
    *(uint128_u *)local_200 = *(uint128_u *)((void *)v2 + 16);
    local_1f0 = v2->f0x20_32;
    local_214 = v2->f0x24_32;
    local_218 = v2->f0x28_32;
    shadow_1 = v2->f0x2c_32;
    v3 = (struct s_14193a220_33 *)sub_14186fde0(a1);
    *(uint128_u *)local_1a8 = *(uint128_u *)v3;
    v4 = *(uint128_u *)((void *)v3 + 16);
    *(uint128_u *)local_198 = v4;
    local_188 = v3->f0x20_32;
    v5 = v3->f0x24_f32;
    local_1d0 = as_u32(v5);
    v6 = v3->f0x28_f32;
    local_1d4 = as_u32(v6);
    v7 = v3->f0x2c_f32;
    local_1d8 = as_u32(v7);
    if (v1 != 0) {
        shadow_0 = local_1f0;
        shadow_2 = local_188;
    } else {
        *(uint64_u *)local_210 = 0x3f800000;
        *(uint64_u *)&local_210[8] = 0;
        *(uint64_u *)local_200 = 0x3f800000;
        *(uint64_u *)&local_200[8] = 0;
        shadow_0 = 0x3f800000;
        shadow_1 = 0;
        local_218 = 0;
        local_214 = 0;
        *(uint64_u *)local_1a8 = 0x3f800000;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint64_u *)local_198 = 0x3f800000;
        *(uint64_u *)&local_198[8] = 0;
        shadow_2 = 0x3f800000;
        local_1d8 = 0;
        local_1d4 = 0;
        local_1d0 = 0;
        v4 = 0x3f800000;
        v7 = 0.0f;
        v6 = 0.0f;
        v5 = 0.0f;
    }
    v8 = v1 - 1;
    v9 = v8 & 0xfffffffd;
    if (v9 == 0) {
        local_158 = as_u32(as_f32((uint32_t)VCALL(a1, 48)(a1, v4, 1.0f) /* likely */) + a3);
    }
    v10 = a2->f0x8_f32 - v7;
    v11 = a2->f0x4_f32 - v6;
    v12 = a2->f0x0_f32 - v5;
    v13 = *(float_u *)local_1a8;
    v14 = *(float_u *)&local_1a8[12];
    v15 = *(float_u *)&local_198[8];
    v16 = *(float_u *)&local_1a8[4];
    v17 = *(float_u *)local_198;
    v18 = *(float_u *)&local_198[12];
    v19 = *(float_u *)&local_1a8[8];
    v20 = *(float_u *)&local_198[4];
    v21 = v12 * v19 + v11 * v20 + as_f32(shadow_2) * v10;
    *(float_u *)local_1a8 = v12 * v13 + v11 * v14 + v10 * v15;
    *(float_u *)&local_1a8[4] = v12 * v16 + v11 * v17 + v18 * v10;
    *(float_u *)&local_1a8[8] = v21;
    v22 = a2->f0x20_f32 - as_f32(local_1d8);
    v23 = a2->f0x1c_f32 - as_f32(local_1d4);
    v24 = a2->f0x18_f32 - as_f32(local_1d0);
    v25 = v23 * v20 + v24 * v19 + as_f32(shadow_2) * v22;
    *(float_u *)&local_198[8] = v23 * v14 + v24 * v13 + v22 * v15;
    *(float_u *)&local_198[12] = v23 * v17 + v24 * v16 + v18 * v22;
    local_188 = as_u32(v25);
    v26 = a2->f0x38_f32 - as_f32(local_1d8);
    v27 = a2->f0x34_f32 - as_f32(local_1d4);
    v28 = a2->f0x30_f32 - as_f32(local_1d0);
    v29 = v27 * v20 + v28 * v19 + as_f32(shadow_2) * v26;
    local_178 = as_u32(v27 * v14 + v28 * v13 + v26 * v15);
    local_174 = as_u32(v27 * v17 + v28 * v16 + v18 * v26);
    local_170 = as_u32(v29);
    v30 = as_f32(shadow_1);
    v31 = a2->f0x14_f32 - v30;
    v32 = as_f32(local_218);
    v33 = a2->f0x10_f32 - v32;
    v34 = as_f32(local_214);
    v35 = a2->f0xc_f32 - v34;
    v36 = *(float_u *)&local_210[12];
    v37 = *(float_u *)local_210;
    v38 = *(float_u *)&local_200[8];
    v39 = *(float_u *)local_200;
    v40 = v33 * v39 + v35 * *(float_u *)&local_210[4] + v31 * *(float_u *)&local_200[12];
    v41 = as_f32(shadow_0);
    v42 = v33 * *(float_u *)&local_200[4] + v35 * *(float_u *)&local_210[8] + v31 * v41;
    *(float_u *)&local_1a8[12] = v33 * v36 + v35 * v37 + v31 * v38;
    *(float_u *)local_198 = v40;
    *(float_u *)&local_198[4] = v42;
    v43 = a2->f0x2c_f32 - v30;
    v44 = a2->f0x28_f32 - v32;
    v45 = a2->f0x24_f32 - v34;
    v46 = v44 * v39 + v45 * *(float_u *)&local_210[4] + v43 * *(float_u *)&local_200[12];
    v47 = v44 * *(float_u *)&local_200[4] + v45 * *(float_u *)&local_210[8] + v43 * v41;
    local_184 = as_u32(v44 * v36 + v45 * v37 + v43 * v38);
    local_180 = as_u32(v46);
    local_17c = as_u32(v47);
    v48 = a2->f0x44_f32 - v30;
    v49 = a2->f0x40_f32 - v32;
    v50 = a2->f0x3c_f32 - v34;
    v51 = v49 * v39 + v50 * *(float_u *)&local_210[4] + v48 * *(float_u *)&local_200[12];
    v52 = v50 * *(float_u *)&local_210[8];
    v53 = v49 * *(float_u *)&local_200[4] + v52 + v48 * v41;
    local_16c = as_u32(v49 * v36 + v50 * v37 + v48 * v38);
    local_168 = as_u32(v51);
    local_164 = as_u32(v53);
    *(uint64_u *)local_1c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1c8[8] = 0xff7fffff7f7fffff;
    local_1b8 = 0xff7fffff;
    local_1b4 = 0xff7fffff;
    sub_141940d50(local_1a8, local_1c8);
    v54 = as_f32(local_158);
    *(float_u *)local_1c8 = *(float_u *)local_1c8 - v54;
    *(float_u *)&local_1c8[4] = *(float_u *)&local_1c8[4] - v54;
    *(float_u *)&local_1c8[8] = *(float_u *)&local_1c8[8] - v54;
    *(float_u *)&local_1c8[12] = *(float_u *)&local_1c8[12] + v54;
    local_1b8 = as_u32(as_f32(local_1b8) + v54);
    local_1b4 = as_u32(as_f32(local_1b4) + v54);
    *(uint64_u *)local_120 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_120[8] = 0xff7fffff7f7fffff;
    local_110 = 0xff7fffff;
    local_10c = 0xff7fffff;
    VCALL(a1, 133)(a1, local_120, v51, v52, /*out rax*/ &v55) /* likely */;
    if (*(float_u *)local_1c8 > *(float_u *)&local_120[12]) {
        return 0;
    }
    if (*(float_u *)local_120 > *(float_u *)&local_1c8[12]) {
        return 0;
    }
    if (*(float_u *)&local_1c8[4] > as_f32(local_110)) {
        return 0;
    }
    if (*(float_u *)&local_120[4] > as_f32(local_1b8)) {
        return 0;
    }
    if (*(float_u *)&local_1c8[8] > as_f32(local_10c)) {
        return 0;
    }
    if (*(float_u *)&local_120[8] > as_f32(local_1b4)) {
        return 0;
    }
    *(uint128_u *)local_100 = 0;
    local_f0 = 0;
    *(uint128_u *)local_150 = 0;
    local_140 = 0;
    v55 = sub_1419403e0(a1, local_1c8, local_100, local_150);
    if ((uint8_t)v55 != 0) {
        v56 = *(ptr_u *)local_150;
        v57 = *(ptr_u *)local_100;
        v58 = *(ptr_u *)&local_100[8];
        if (v57 != v58) {
            v59 = (uint64_t)v57 - (uint64_t)v56;
            v60 = v56 + 4;
            v61 = 1.0f;
            v62 = *(uint32_u *)&local_150[4];
            v63 = *(uint32_u *)local_150;
            v64 = *(float_u *)&local_150[8];
            do {
                v65 = v60 + v59;
                v66 = *(uint32_u *)(v65 - 4);
                local_138 = v66;
                v67 = *(uint32_u *)v65;
                local_134 = v67;
                v68 = *(uint32_u *)(v65 + 4);
                local_130 = v68;
                local_12c = v66;
                local_128 = v67;
                local_124 = v68;
                if ((uint8_t)sub_14193b570(&local_138, v54, local_1a8, &shadow_2) != 0) {
                    v69 = as_f32(shadow_2);
                    if (v69 >= 0.0f && !(v69 >= v61)) {
                        v61 = v69;
                        v62 = *(uint32_u *)v60;
                        v63 = *(uint32_u *)(v60 - 4);
                        v64 = *(float_u *)(v60 + 4);
                    }
                }
                if ((uint8_t)sub_14193bc80(&local_138, v54, local_1a8, &local_198[8], &shadow_2) != 0) {
                    v70 = as_f32(shadow_2);
                    if (v70 >= 0.0f && !(v70 >= v61)) {
                        v61 = v70;
                        v62 = *(uint32_u *)v60;
                        v63 = *(uint32_u *)(v60 - 4);
                        v64 = *(float_u *)(v60 + 4);
                    }
                }
                if ((uint8_t)sub_14193bc80(&local_138, v54, &local_198[8], &local_178, &shadow_2) != 0) {
                    v71 = as_f32(shadow_2);
                    if (v71 >= 0.0f && !(v71 >= v61)) {
                        v61 = v71;
                        v62 = *(uint32_u *)v60;
                        v63 = *(uint32_u *)(v60 - 4);
                        v64 = *(float_u *)(v60 + 4);
                    }
                }
                if ((uint8_t)sub_14193bc80(&local_138, v54, &local_178, local_1a8, &shadow_2) == 0) goto continue_b35;
                v72 = as_f32(shadow_2);
                if (v72 >= 0.0f && !(v72 >= v61)) {
                    v61 = v72;
                    v62 = *(uint32_u *)v60;
                    v63 = *(uint32_u *)(v60 - 4);
                    v64 = *(float_u *)(v60 + 4);
                }
            continue_b35:
                v60 = v60 + 12;
                v55 = v59 - 4 + (uint64_t)v60;
            } while (v55 != (uint64_t)v58);
            if (f32_lessgreater(v61, 1.0f)) {
                v73 = 1.0f - v61;
                v74 = *(float_u *)&local_1a8[8] * v73 + *(float_u *)&local_198[4] * v61;
                v75 = *(float_u *)&local_1a8[4] * v73 + *(float_u *)local_198 * v61;
                v76 = *(float_u *)local_1a8 * v73 + *(float_u *)&local_1a8[12] * v61;
                v77 = *(float_u *)local_210;
                v78 = v75 * *(float_u *)&local_210[4] + v76 * v77 + v74 * *(float_u *)&local_210[8];
                v79 = v75 * *(float_u *)&local_200[12] + v76 * *(float_u *)&local_200[8] + v74 * v41 + as_f32(shadow_1);
                shadow_2 = as_u32(v75 * *(float_u *)local_200 + v76 * *(float_u *)&local_210[12] + v74 * *(float_u *)&local_200[4] + as_f32(local_218));
                v80 = v78 + v34;
                v81 = as_f32(local_188) * v73 + as_f32(local_17c) * v61;
                v82 = *(float_u *)&local_198[12] * v73 + as_f32(local_180) * v61;
                v83 = *(float_u *)&local_198[8] * v73 + as_f32(local_184) * v61;
                v84 = as_f32(local_170) * v73 + as_f32(local_164) * v61;
                v85 = as_f32(local_174) * v73 + as_f32(local_168) * v61;
                v86 = as_f32(local_178) * v73 + as_f32(local_16c) * v61;
                v87 = v82 * *(float_u *)&local_200[12] + *(float_u *)&local_200[8] * v83 + v81 * as_f32(shadow_0) + as_f32(shadow_1) - v79;
                v88 = v82 * *(float_u *)local_200 + *(float_u *)&local_210[12] * v83 + v81 * *(float_u *)&local_200[4] + as_f32(local_218) - as_f32(shadow_2);
                v89 = v82 * *(float_u *)&local_210[4] + v77 * v83 + v81 * *(float_u *)&local_210[8] + as_f32(local_214) - v80;
                v90 = v85 * *(float_u *)&local_200[12] + *(float_u *)&local_200[8] * v86 + v84 * as_f32(shadow_0) + as_f32(shadow_1) - v79;
                v91 = v85 * *(float_u *)local_200 + *(float_u *)&local_210[12] * v86 + v84 * *(float_u *)&local_200[4] + as_f32(local_218) - as_f32(shadow_2);
                v92 = v85 * *(float_u *)&local_210[4] + *(float_u *)local_210 * v86 + v84 * *(float_u *)&local_210[8] + as_f32(local_214) - v80;
                a4->f0x0_f32 = v90 * v88 - v91 * v87;
                a4->f0x4_f32 = v87 * v92 - v90 * v89;
                a4->f0x8_f32 = v91 * v89 - v88 * v92;
                sub_14081b280(a4);
                v93 = as_f32(shadow_2) * a4->f0x4_f32 + v80 * a4->f0x0_f32 + v79 * a4->f0x8_f32;
                v94 = as_f32(as_u32(v93) ^ 0x80000000);
                a4->f0xc_f32 = v94;
                v95 = as_f32((uint32_t)v62) * *(float_u *)&local_210[4] + as_f32((uint32_t)v63) * *(float_u *)local_210 + v64 * *(float_u *)&local_210[8];
                v96 = as_f32((uint32_t)v63) * *(float_u *)&local_210[12] + as_f32((uint32_t)v62) * *(float_u *)local_200 + v64 * *(float_u *)&local_200[4];
                v97 = as_f32((uint32_t)v63) * *(float_u *)&local_200[8] + as_f32((uint32_t)v62) * *(float_u *)&local_200[12] + v64 * as_f32(shadow_0);
                if (v9 == 0) {
                    v98 = v95 + as_f32(local_214);
                    v99 = insert128(v62, as_u32(v98), 0, 32);
                    v100 = a4->f0x4_f32;
                    v101 = a4->f0x0_f32;
                    v102 = a4->f0x8_f32;
                    v103 = (v96 + as_f32(local_218)) * v100;
                    v104 = insert128(v63, as_u32(v103), 0, 32);
                    if (v101 * v98 + v103 + (v97 + as_f32(shadow_1)) * v102 + v94 > 0.0f) {
                        a4->f0x0_32 = as_u32(v101) ^ 0x80000000;
                        a4->f0x4_32 = as_u32(v100) ^ 0x80000000;
                        a4->f0x8_32 = (uint128_t)as_u32(v102) ^ 0x80000000;
                        a4->f0xc_f32 = v93;
                    }
                } else {
                    v105 = a4->f0x4_f32;
                    v106 = a4->f0x0_f32;
                    v107 = a4->f0x8_f32;
                    v108 = v96 * v105;
                    v104 = insert128(v63, as_u32(v108), 0, 32);
                    v109 = v95 * v106 + v108 + v97 * v107;
                    v99 = insert128(v62, as_u32(v109), 0, 32);
                    if (!(v109 >= 0.0f)) {
                        a4->f0x0_32 = as_u32(v106) ^ 0x80000000;
                        a4->f0x4_32 = (uint128_t)as_u32(v105) ^ 0x80000000;
                        a4->f0x8_32 = as_u32(v107) ^ 0x80000000;
                        a4->f0xc_f32 = v93;
                    }
                }
                a4->f0xc_f32 = a4->f0xc_f32 - 0.001f;
                if (v56 == NULL) {
                } else {
                    v110 = *(ptr_u *)&g_1425578d0;
                    VCALL(v110, 5)(v110, v56, v104, v99) /* likely */;
                    v57 = *(ptr_u *)local_100;
                }
                *(uint128_u *)local_150 = 0;
                local_140 = 0;
                if (v57 != NULL) {
                    v111 = *(ptr_u *)&g_1425578d0;
                    VCALL(v111, 5)(v111, v57) /* likely */;
                }
                return 1;
            }
        }
        if (v56 != NULL) {
            v112 = *(ptr_u *)&g_1425578d0;
            VCALL(v112, 5)(v112, v56, /*out rax*/ &v55) /* likely */;
            v57 = *(ptr_u *)local_100;
        }
        *(uint128_u *)local_150 = 0;
        local_140 = 0;
        if (v57 != NULL) {
            v113 = *(ptr_u *)&g_1425578d0;
            VCALL(v113, 5)(v113, v57, /*out rax*/ &v55) /* likely */;
        }
    } else {
        v114 = *(uint64_u *)local_150;
        if (v114 != 0) {
            v115 = *(ptr_u *)&g_1425578d0;
            VCALL(v115, 5)(v115, v114, /*out rax*/ &v55) /* likely */;
        }
        *(uint128_u *)local_150 = 0;
        local_140 = 0;
        v116 = *(uint64_u *)local_100;
        if (v116 != 0) {
            v117 = *(ptr_u *)&g_1425578d0;
            VCALL(v117, 5)(v117, v116, /*out rax*/ &v55) /* likely */;
        }
    }
    return 0;
}
