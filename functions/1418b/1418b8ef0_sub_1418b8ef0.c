/* sub_1418b8ef0 @ 0x1418b8ef0
 * 1999 bytes, 36 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b8f33 sub_1417bd820
 *   0x1418b8f76 sub_1417bd820
 *   0x1418b9061 sub_1419291a0
 *   0x1418b90b5 sub_1418ba640
 *   0x1418b910b sub_1417bd820
 *   0x1418b9146 sub_1417bd820
 *   0x1418b936a sub_1417eec50
 *   0x1418b940e sub_1418b96c0
 *   0x1418b942a sub_1417bd820
 *   0x1418b9510 (indirect)
 *   0x1418b9521 sub_1417bd820
 *   0x1418b9568 sub_1418b9d00
 *   0x1418b95ec sub_141875d50
 *   0x1418b95f3 sub_1417bd820
 *   0x1418b963a sub_1418b9810
 *   0x1418b9695 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b8ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418b8ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418b8ef0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[23];
            uint64_t f0x128_64; /* struct s_1418b8ef0_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_3) == 304, "");

struct s_1418b8ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[410];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_1418b8ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_1) == 480, "");

struct s_1418b8ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_0) == 476, "");

struct s_1418b8ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_32) == 48, "");

struct s_1418b8ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* struct s_1419291a0_3 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[116];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_33) == 256, "");

struct s_1418b8ef0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_34) == 48, "");

struct s_1419291a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418b8ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_35) == 16, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b8ef0_36 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_36) == 48, "");

struct s_1418b8ef0_37 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8ef0_37) == 48, "");

// 0x1418b8ef0 sub_1418b8ef0 (1999 bytes)
// likely: that there is no result (heuristic)
void sub_1418b8ef0(struct s_1418b8ef0_0 *a1, struct s_1418b8ef0_1 *a2, uint64_t a3, struct s_1418b8ef0_3 *a4)
{
    struct s_1418b8ef0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v13, v17, v19, v22, v62, v73;
    struct s_1418b8ef0_34 *v5;
    struct s_1418b8ef0_33 *v8, *v15;
    struct s_1419291a0_3 *v10;
    struct s_1418b8ef0_35 *v11;
    bool v12;
    void *v14, *v20, *v21, *v23, *v24, *v39, *v45, *v50, *v58, *v61, *v71, *v74, *v75, *v76;
    uint64_t v16, v28, v52, v53, v55, v56, v59, v72;
    uint16_t v18, v60;
    float v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v46, v47,
        v48, v49, v51, v54, v57, v64, v65, v66, v67, v68, v69, v70;
    struct s_1418b8ef0_36 *v29;
    struct s_1418b8ef0_37 *v63;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;

    local_178 = a3;
    v1 = (struct s_1418b8ef0_32 *)sub_1417bd820(a1);
    a4->f0x110_32 = a4->f0x110_32 & 0xfffffffc;
    if (*(uint32_u *)(a2->f0x1d8_64 + 252) == 255) {
        a4->f0x110_32 = a4->f0x110_32 & 0xffffffef;
    } else {
        a4->f0x110_32 = a4->f0x110_32 | 0x10;
    }
    v2 = v1->f0x24_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x2c_32;
    v5 = (struct s_1418b8ef0_34 *)sub_1417bd820(a2);
    local_158 = v5->f0x0_32;
    local_148 = v5->f0x4_32;
    local_138 = v5->f0x8_32;
    local_154 = v5->f0xc_32;
    local_144 = v5->f0x10_32;
    local_134 = v5->f0x14_32;
    local_150 = v5->f0x18_32;
    local_140 = v5->f0x1c_32;
    local_130 = v5->f0x20_32;
    v6 = v5->f0x2c_32;
    v7 = v5->f0x28_32;
    v8 = (struct s_1418b8ef0_33 *)a2->f0x1d8_64;
    local_128 = v5->f0x24_32;
    local_11c = 0x3f800000;
    v9 = a1->f0x1d8_32;
    local_124 = v7;
    local_120 = v6;
    local_12c = 0;
    local_13c = 0;
    local_14c = 0;
    v10 = (struct s_1419291a0_3 *)v8->f0x50_64;
    local_198 = v2;
    local_194 = v3;
    local_190 = v4;
    local_18c = v9;
    if ((uint8_t)sub_1419291a0((void *)a4 + 264, (void *)a4 + 384, &local_198, v10, 0, &local_158) == 0 || (a4->f0x110_8 & 4) == 0) {
        return;
    }
    v11 = (struct s_1418b8ef0_35 *)a4->f0x128_64;
    v12 = v11 == NULL;
    if (v12) {
        v13 = 0;
    } else {
        v13 = v11->f0x4_32;
    }
    if (v12) {
        v14 = NULL;
    } else {
        v14 = (void *)v11->f0x8_64;
    }
    if (v13 == 1) {
        if ((uint8_t)sub_1418ba640(a1, a2, *(uint32_u *)v14, local_178) != 0) {
            return;
        }
    }
    v15 = (struct s_1418b8ef0_33 *)a2->f0x1d8_64;
    v16 = sub_1417bd820(a2);
    v17 = v15->f0xfc_32;
    local_160 = v16;
    if (v17 != 255) {
        v18 = (uint32_t)0x1000201 >> ((uint8_t)(v17 << 3) & 0x1f);
        *(uint32_u *)local_180 = (uint8_t)v18;
        *(uint32_u *)local_188 = (uint8_t)(v18 >> 8);
        local_1a0 = sub_1417bd820(a1) + 36;
        if (v13 != 0) {
            v19 = 0;
            do {
                v20 = (void *)v15->f0x10_64;
                v21 = (void *)v15->f0x18_64;
                v22 = *(uint32_u *)(v14 + ((uint64_t)v19 << 2));
                local_1a8 = v22;
                v23 = v21 + (uint64_t)v22 * 12;
                v24 = v20 + (uint64_t)*(uint32_u *)v23 * 12;
                v25 = *(float_u *)(v24 + 4);
                v26 = *(float_u *)v24;
                v27 = *(float_u *)(v24 + 8);
                v28 = *(uint32_u *)(v23 + 8);
                v29 = (struct s_1418b8ef0_36 *)local_160;
                v30 = v29->f0x4_f32;
                v31 = v29->f0x0_f32;
                v32 = v29->f0x8_f32;
                v33 = v29->f0x10_f32;
                v34 = v29->f0xc_f32;
                v35 = v29->f0x1c_f32;
                v36 = v29->f0x18_f32;
                v37 = v29->f0x14_f32;
                v38 = v29->f0x20_f32;
                v39 = v20 + (uint64_t)*(uint32_u *)(v23 + 4) * 12;
                v40 = *(float_u *)(v39 + 8);
                local_118 = as_u32(v31 * v26 + v30 * v25 + v32 * v27 + v29->f0x24_f32);
                v41 = v26 * v34 + v25 * v33 + v27 * v37 + v29->f0x28_f32;
                local_110 = as_u32(v26 * v36 + v25 * v35 + v27 * v38 + v29->f0x2c_f32);
                v42 = *(float_u *)v39;
                local_114 = as_u32(v41);
                v43 = *(float_u *)(v39 + 4);
                local_10c = as_u32(v31 * v42 + v30 * v43 + v32 * v40 + v29->f0x24_f32);
                v44 = v42 * v36 + v43 * v35 + v40 * v38 + v29->f0x2c_f32;
                local_108 = as_u32(v42 * v34 + v43 * v33 + v40 * v37 + v29->f0x28_f32);
                v45 = v20 + v28 * 12;
                v46 = *(float_u *)(v45 + 4);
                v47 = *(float_u *)v45;
                v48 = *(float_u *)(v45 + 8);
                local_104 = as_u32(v44);
                local_100 = as_u32(v31 * v47 + v30 * v46 + v32 * v48 + v29->f0x24_f32);
                v49 = v47 * v36 + v46 * v35 + v48 * v38 + v29->f0x2c_f32;
                local_fc = as_u32(v47 * v34 + v46 * v33 + v48 * v37 + v29->f0x28_f32);
                local_f8 = as_u32(v49);
                sub_1417eec50(&local_198, &local_118, &local_10c, &local_100);
                v50 = (void *)local_1a0;
                v51 = as_f32(local_194) * *(float_u *)(v50 + 4) + as_f32(local_198) * *(float_u *)v50 + as_f32(local_190) * *(float_u *)(v50 + 8) + as_f32(local_18c);
                if (v51 >= 0.0f) goto continue_1418b941b;
                v52 = (uint64_t)*(uint32_u *)local_188 << 2;
                v53 = (uint64_t)&local_108 + v52;
                v54 = *(float_u *)(v53 - 16);
                v55 = (uint64_t)*(uint32_u *)local_180 << 2;
                v56 = (uint64_t)&local_108 + v55;
                v57 = *(float_u *)(v56 - 16);
                if ((uint32_t)sub_1418b96c0(*(uint32_u *)(v50 + v55), *(uint32_u *)(v50 + v52), v57, v54, *(float_u *)(v56 - 4) - v57, *(float_u *)(v53 - 4) - v54, *(float_u *)(v56 + 8) - v57, *(float_u *)(v53 + 8) - v54) == 0) goto continue_1418b941b;
                v58 = (void *)v15->f0x78_64;
                if (v58 == NULL) {
                    v59 = local_1a8;
                    v60 = a2->f0x1a2_16;
                } else {
                    v59 = local_1a8;
                    v60 = *(uint16_u *)(v58 + (v59 << 1));
                }
                v61 = (void *)v15->f0x80_64;
                if (v61 != NULL) {
                    v59 = *(uint32_u *)(v61 + ((uint64_t)(uint32_t)v59 << 2));
                }
                sub_141875d50(local_178, a1, a2, v51 - a1->f0x1d8_f32, local_1a0, &local_198, a1->f0x1a2_16, v60, 0xffffffff, (uint32_t)v59);
                return;
            continue_1418b941b:
                v62 = v19 + 1;
                v19 = v62;
            } while (v19 < v13);
        }
    }
    v63 = (struct s_1418b8ef0_37 *)sub_1417bd820(a2);
    v64 = v1->f0x28_f32 - v63->f0x28_f32;
    v65 = v1->f0x24_f32 - v63->f0x24_f32;
    v66 = v1->f0x2c_f32 - v63->f0x2c_f32;
    v67 = v64 * v63->f0x14_f32 + v65 * v63->f0x8_f32;
    v68 = v66 * v63->f0x20_f32;
    v69 = v66 * v63->f0x18_f32;
    v70 = v64 * v63->f0xc_f32 + v65 * v63->f0x0_f32;
    local_16c = as_u32(v64 * v63->f0x10_f32 + v65 * v63->f0x4_f32 + v66 * v63->f0x1c_f32);
    local_168 = as_u32(v67 + v68);
    local_170 = as_u32(v70 + v69);
    if (v13 == 0) {
        return;
    }
    for (;;) {
        v71 = (void *)v15->f0x18_64;
        v72 = v15->f0x10_64;
        v73 = *(uint32_u *)v14;
        v74 = v71 + (uint64_t)v73 * 12;
        *(uint64_u *)local_188 = v72 + (uint64_t)*(uint32_u *)v74 * 12;
        *(uint64_u *)local_180 = v72 + (uint64_t)*(uint32_u *)(v74 + 4) * 12;
        local_1a0 = v72 + (uint64_t)*(uint32_u *)(v74 + 8) * 12;
        if (((uint8_t)VCALL(a2, 91)(a2, v71, v72, (uint64_t)v73 * 3) /* likely */ & 1) == 0) {
            v75 = (void *)sub_1417bd820(a2);
            sub_1418b9810((void *)v1 + 36, &local_170, a1, a2, v15, *(uint64_u *)local_188, *(uint64_u *)local_180, local_1a0, v75, local_178, v73);
        } else {
            v76 = (void *)sub_1417bd820(a2);
            sub_1418b9d00((void *)v1 + 36, &local_170, a1, a2, v15, *(uint64_u *)local_188, *(uint64_u *)local_180, local_1a0, v76, local_178, v73);
        }
        if (v13 == 1) {
            return;
        }
        v13 = v13 - 1;
        v14 = v14 + 4;
    }
}
