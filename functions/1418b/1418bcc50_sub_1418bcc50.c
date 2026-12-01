/* sub_1418bcc50 @ 0x1418bcc50
 * 2397 bytes, 45 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00230
 * calls:
 *   0x1418bcce7 sub_1417bd9d0
 *   0x1418bcda2 (indirect)
 *   0x1418bcdd6 (indirect)
 *   0x1418bce11 sub_141875cf0
 *   0x1418bce9c sub_1417bd820
 *   0x1418bcf8c sub_14192d400
 *   0x1418bcfaa sub_1417bd820
 *   0x1418bcfee sub_1418be690
 *   0x1418bd0d9 sub_1409a7930
 *   0x1418bd0e8 sub_1409a7930
 *   0x1418bd0f7 sub_1409a7930
 *   0x1418bd10d sub_1417eec50
 *   0x1418bd1cc sub_1418b96c0
 *   0x1418bd244 sub_141875d50
 *   0x1418bd29e sub_1417bd820
 *   0x1418bd2b8 sub_1417bd820
 *   0x1418bd331 sub_1417bd820
 *   0x1418bd34a sub_1417bd820
 *   0x1418bd459 sub_14179ea50
 *   0x1418bd4b5 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418bd51d sub_1418bc8c0
 *   0x1418bd537 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418bd555 __security_check_cookie
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418bcc50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418bcc50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418bcc50_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[432];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[23];
            uint64_t f0x1c8_64; /* struct s_1418bcc50_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_3) == 464, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bcc50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[410];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_1418bcc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_1) == 480, "");

struct s_1418bcc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_0) == 481, "");

struct s_1418bcc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* struct s_14192d400_3 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[116];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_32) == 256, "");

struct s_1418bcc50_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418bcc50_33) == 48, "");

struct s_14192d400_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bcc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_34) == 16, "");

struct s_1409a7930_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bcc50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_35) == 128, "");

struct s_1418bcc50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_36) == 420, "");

struct s_1418bcc50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_37) == 48, "");

struct s_1418bcc50_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_38) == 36, "");

struct s_1418bcc50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_39) == 48, "");

struct s_1418bcc50_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcc50_40) == 36, "");

// 0x1418bcc50 sub_1418bcc50 (2397 bytes)
// likely: that there is no result (heuristic)
void sub_1418bcc50(struct s_1418bcc50_0 *a1, struct s_1418bcc50_1 *a2, struct s_141875d50_0 *a3, struct s_1418bcc50_3 *a4)
{
    struct s_1418bcc50_32 *v1;
    float v2, v3, v4, v5, v6, v7, v35, v37, v39, v47, v48, v49, v51, v52, v54, v55, v56, v58, v59, v60,
        v61, v62, v63, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82;
    struct s_1418bcc50_33 *v8;
    uint32_t v9, v10, v11, v14, v16, v17, v18, v25, v43, v44, v45, v65, v71;
    struct s_1418bcc50_34 *v12;
    bool v13;
    void *v15, *v19, *v26, *v28, *v29, *v40, *v64, *v66, *v68, *v69, *v70;
    uint64_t v20, v21, v24, v27, v31, v32, v33, v34, v36, v38, v67, v83;
    uint8_t v22, v23;
    struct s_1409a7930_0 *v30;
    uint16_t v41;
    struct s_1418bcc50_36 *v42;
    struct s_1418bcc50_37 *v46;
    struct s_1418bcc50_38 *v50;
    struct s_1418bcc50_39 *v53;
    struct s_1418bcc50_40 *v57;
    uint128_t v81;
    uint8_t local_2a8[32];
    uint64_t local_288;
    uint8_t local_258[2];
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_16c;
    uint32_t local_164;
    uint64_t local_160;
    uint32_t local_158;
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

    local_180 = 0xfffffffffffffffe;
    local_188 = (uint64_t)a4;
    local_1c8 = (uint64_t)a3;
    local_1d0 = (uint64_t)a1;
    sub_1417bd9d0(a1, &local_208);
    v1 = (struct s_1418bcc50_32 *)a2->f0x1d8_64;
    local_210 = (uint64_t)v1;
    if ((a1->f0x1e0_8 & 1) == 0) {
        a4->f0x1b0_32 = a4->f0x1b0_32 & 0xfffffffc;
        if (v1->f0xfc_32 == 255) {
            a4->f0x1b0_32 = a4->f0x1b0_32 & 0xffffffef;
        } else {
            a4->f0x1b0_32 = a4->f0x1b0_32 | 0x10;
        }
        if (v1->f0xc_32 == 1) {
            a4->f0x1b0_32 = a4->f0x1b0_32 & 0xffffffef;
        }
        v2 = as_f32(local_208);
        local_1c0 = as_u32(v2);
        v3 = as_f32(local_204);
        local_1bc = as_u32(v3);
        v4 = as_f32(local_200);
        local_1b8 = as_u32(v4);
        v5 = as_f32(local_1fc);
        local_1b4 = as_u32(v5);
        v6 = as_f32(local_1f8);
        local_1b0 = as_u32(v6);
        v7 = as_f32(local_1f4);
        local_1ac = as_u32(v7);
        local_1a8 = a1->f0x1d8_32;
        v8 = (struct s_1418bcc50_33 *)sub_1417bd820(a2);
        local_138 = v8->f0x0_32;
        local_128 = v8->f0x4_32;
        local_118 = v8->f0x8_32;
        local_134 = v8->f0xc_32;
        local_124 = v8->f0x10_32;
        local_114 = v8->f0x14_32;
        local_130 = v8->f0x18_32;
        local_120 = v8->f0x1c_32;
        local_110 = v8->f0x20_32;
        v9 = v8->f0x2c_32;
        v10 = v8->f0x28_32;
        local_108 = v8->f0x24_32;
        local_104 = v10;
        local_100 = v9;
        local_10c = 0;
        local_11c = 0;
        local_12c = 0;
        local_fc = 0x3f800000;
        v11 = local_1a8;
        if ((uint8_t)sub_14192d400((void *)a4 + 424, (void *)a4 + 648, &local_1c0, v1->f0x50_64, 0, &local_138) == 0 || (a4->f0x1b0_8 & 4) == 0) {
            return;
        }
        local_1a0 = sub_1417bd820(a2);
        v12 = (struct s_1418bcc50_34 *)a4->f0x1c8_64;
        v13 = v12 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v14 = v12->f0x4_32;
        }
        local_254 = v14;
        if (v13) {
            v15 = NULL;
        } else {
            v15 = (void *)v12->f0x8_64;
        }
        local_238 = (uint64_t)v15;
        if (v14 == 1) {
            if ((uint8_t)sub_1418be690(a1, a2, *(uint32_u *)v15, a3) != 0) {
                return;
            }
        }
        v16 = v1->f0xfc_32;
        if (v16 != 255) {
            v17 = v16 << 3;
            v18 = (uint32_t)0x1000201 >> ((uint8_t)v17 & 0x1f);
            *(uint16_u *)local_258 = 0;
            local_230 = as_u32(v2);
            local_22c = as_u32(v3);
            local_228 = as_u32(v4);
            local_224 = as_u32(v5);
            local_220 = as_u32(v6);
            local_21c = as_u32(v7);
            v19 = (void *)v1->f0x80_64;
            local_190 = (uint64_t)v19;
            local_24c = 0;
            if (v14 != 0) {
                v20 = (uint8_t)(v18 >> 8);
                v21 = (uint8_t)v18;
                v22 = 0;
                v23 = 0;
                v24 = 0;
                while (v22 == 0 || v23 == 0) {
                    v25 = *(uint32_u *)(v15 + (v24 << 2));
                    if (v19 == NULL) {
                        local_250 = v25;
                    } else {
                        local_250 = *(uint32_u *)(v19 + ((uint64_t)v25 << 2));
                    }
                    local_198 = v25;
                    v26 = (void *)v1->f0x10_64;
                    v27 = v1->f0x18_64 + (uint64_t)v25 * 12;
                    v28 = v26 + (uint64_t)*(uint32_u *)(v27 + 4) * 12;
                    v29 = v26 + (uint64_t)*(uint32_u *)(v27 + 8) * 12;
                    v30 = (struct s_1409a7930_0 *)local_1a0;
                    sub_1409a7930(v30, v26 + (uint64_t)*(uint32_u *)v27 * 12, &local_178);
                    sub_1409a7930(v30, v28, &local_16c);
                    sub_1409a7930(v30, v29, &local_160);
                    sub_1417eec50(&local_248, &local_178, &local_16c, &local_160);
                    v31 = (uint64_t)local_258;
                    v32 = (uint64_t)&local_228;
                    v33 = 0;
                    v34 = 0;
                    do {
                        if (*(uint8_t *)v31 != 0) goto continue_1418bd24c;
                        v35 = as_f32(local_248) * *(float_u *)(v32 - 8) + as_f32(local_244) * *(float_u *)(v32 - 4) + as_f32(local_240) * *(float_u *)v32 + as_f32(local_23c);
                        if (v35 >= 0.0f) goto continue_1418bd24c;
                        v36 = (uint64_t)&local_1a8 + (v20 << 2);
                        v37 = *(float_u *)(v36 + 48);
                        v38 = (uint64_t)&local_1a8 + (v21 << 2);
                        v39 = *(float_u *)(v38 + 48);
                        if ((uint32_t)sub_1418b96c0(*(uint32_u *)(local_2a8 + ((v33 + v21) << 2) + 120), *(uint32_u *)(local_2a8 + ((v33 + v20) << 2) + 120), v39, v37, *(float_u *)(v38 + 60) - v39, *(float_u *)(v36 + 60) - v37, *(float_u *)(v38 + 72) - v39, *(float_u *)(v36 + 72) - v37) == 0) goto continue_1418bd24c;
                        v40 = *(ptr_u *)(local_210 + 120);
                        if (v40 == NULL) {
                            v41 = a2->f0x1a2_16;
                        } else {
                            v41 = *(uint16_u *)(v40 + (local_198 << 1));
                        }
                        v42 = (struct s_1418bcc50_36 *)local_1d0;
                        sub_141875d50(local_1c8, v42, a2, v35, (void *)&local_230 + v34 * 12, &local_248, v42->f0x1a2_16, v41, 0xffffffff, local_250);
                        *(uint8_t *)v31 = 1;
                    continue_1418bd24c:
                        v43 = (uint32_t)v34 + 1;
                        v31 = v31 + 1;
                        v32 = v32 + 12;
                        v33 = v33 + 3;
                        v34 = v43;
                    } while (v43 < 2);
                    v44 = local_24c + 1;
                    local_24c = v44;
                    v45 = local_254;
                    v1 = (struct s_1418bcc50_32 *)local_210;
                    if (v44 >= v45) {
                        v14 = v45;
                        break;
                    }
                    v22 = *(uint8_t *)local_258;
                    v23 = *(uint8_t *)&local_258[1];
                    v15 = (void *)local_238;
                    v24 = v44;
                    v19 = (void *)local_190;
                    v14 = v45;
                }
                v6 = as_f32(local_1f8);
                a1 = (struct s_1418bcc50_0 *)local_1d0;
            }
        }
        v46 = (struct s_1418bcc50_37 *)sub_1417bd820(a2);
        v47 = v4 - v46->f0x2c_f32;
        v48 = v3 - v46->f0x28_f32;
        v49 = v2 - v46->f0x24_f32;
        v50 = (struct s_1418bcc50_38 *)sub_1417bd820(a2);
        v51 = v49 * v50->f0x4_f32 + v48 * v50->f0x10_f32 + v47 * v50->f0x1c_f32;
        v52 = v49 * v50->f0x8_f32 + v48 * v50->f0x14_f32 + v47 * v50->f0x20_f32;
        local_1e8 = as_u32(v48 * v50->f0xc_f32 + v49 * v50->f0x0_f32 + v47 * v50->f0x18_f32);
        local_1e4 = as_u32(v51);
        local_1e0 = as_u32(v52);
        v53 = (struct s_1418bcc50_39 *)sub_1417bd820(a2);
        v54 = v7 - v53->f0x2c_f32;
        v55 = v6 - v53->f0x28_f32;
        v56 = v5 - v53->f0x24_f32;
        v57 = (struct s_1418bcc50_40 *)sub_1417bd820(a2);
        v58 = v55 * v57->f0xc_f32 + v56 * v57->f0x0_f32 + v54 * v57->f0x18_f32;
        v59 = v56 * v57->f0x4_f32 + v55 * v57->f0x10_f32 + v54 * v57->f0x1c_f32;
        v60 = v56 * v57->f0x8_f32 + v55 * v57->f0x14_f32 + v54 * v57->f0x20_f32;
        local_1dc = as_u32(v58);
        local_1d8 = as_u32(v59);
        local_1d4 = as_u32(v60);
        v61 = (as_f32(local_1e0) + v60) * 0.5f;
        v62 = (as_f32(local_1e4) + v59) * 0.5f;
        v63 = (as_f32(local_1e8) + v58) * 0.5f;
        if (v14 == 0) {
            return;
        }
        do {
            local_254 = v14 - 1;
            v64 = (void *)local_238;
            v65 = *(uint32_u *)v64;
            local_238 = (uint64_t)v64 + 4;
            v66 = (void *)v1->f0x10_64;
            v67 = v1->f0x18_64 + (uint64_t)v65 * 12;
            v68 = v66 + (uint64_t)*(uint32_u *)v67 * 12;
            v69 = v66 + (uint64_t)*(uint32_u *)(v67 + 4) * 12;
            v70 = v66 + (uint64_t)*(uint32_u *)(v67 + 8) * 12;
            sub_14179ea50(&local_248, v68, v69, v70);
            if (as_f32(local_248) * v63 + as_f32(local_244) * v62 + as_f32(local_240) * v61 + as_f32(local_23c) >= 0.0f) {
                local_288 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                eh_vector_constructor_iterator(&local_178, 12, 3, sub_1402d4060);
                local_178 = *(uint64_u *)v68;
                local_170 = *(uint32_u *)(v68 + 8);
                local_16c = *(uint64_u *)v69;
                local_164 = *(uint32_u *)(v69 + 8);
                local_160 = *(uint64_u *)v70;
                local_158 = *(uint32_u *)(v70 + 8);
                sub_1418bc8c0(a1, a2, &local_178, &local_1e8, v11, local_1c8, local_188, v1, v65);
                eh_vector_destructor_iterator(&local_178, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            }
            v71 = local_254;
            v14 = v71;
        } while (v14 != 0);
    } else {
        v72 = as_f32(local_208);
        v73 = as_f32(local_1fc) - v72;
        v74 = as_f32(local_204);
        v75 = as_f32(local_1f8) - v74;
        v76 = as_f32(local_200);
        v77 = as_f32(local_1f4) - v76;
        v78 = v77 * v77;
        v79 = v75 * v75 + v73 * v73 + v78;
        v80 = f32_sqrt(v79);
        if (!f32_lessgreater(v80, 0.0f)) {
            v81 = (uint128_t)as_u32(v73);
        } else {
            v82 = 1.0f / v80;
            v81 = (uint128_t)as_u32(v73 * v82);
            v75 = v75 * v82;
            v77 = v77 * v82;
        }
        local_230 = as_u32(v72);
        local_22c = as_u32(v74);
        local_228 = as_u32(v76);
        local_224 = v81;
        local_220 = as_u32(v75);
        local_21c = as_u32(v77);
        v83 = VCALL(a2, 91)(a2, v78, v79, v81) /* likely */;
        if ((uint8_t)VCALL(a2, 37)(a2, &local_230, v80, ((uint8_t)v83 & 1) != 0 ? (uint32_t)4 : 64, &local_178, 0) /* likely */ != 0) {
            sub_141875cf0(a3, a1, a2, 0.0, &local_170, &local_164, 0xffff, 0xffff);
        }
    }
    return;
}
