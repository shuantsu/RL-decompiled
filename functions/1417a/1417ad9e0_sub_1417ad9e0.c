/* sub_1417ad9e0 @ 0x1417ad9e0
 * 1545 bytes, 24 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc79c
 * calls:
 *   0x1417ada63 sub_1418049f0
 *   0x1417ada79 sub_1417bd820
 *   0x1417adb2b sub_1417f3b40
 *   0x1417adc19 sub_1417b1090
 *   0x1417adc2d sub_1417a0ed0
 *   0x1417adc5e sub_1418006b0
 *   0x1417adc72 sub_141804ad0
 *   0x1417adca2 sub_141804ad0
 *   0x1417adcde (indirect)
 *   0x1417add80 sub_1417bd820
 *   0x1417ade0b sub_1417bd820
 *   0x1417ade94 sub_1417bd820
 *   0x1417adf70 sub_1417be9d0
 *   0x1417adfa6 (indirect)
 *   0x1417adfb5 sub_141804ad0
 *   0x1417adfc8 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_1417ad9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ad9e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_3) == 36, "");

struct s_1417ad9e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_2) == 12, "");

struct s_1417ad9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1417ad9e0_32 * */
    uint8_t _pad_0x188[80];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_0) == 480, "");

struct s_1417ad9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_32) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ad9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[20];
    uint64_t f0x2d8_64; /* struct s_1417ad9e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_33) == 736, "");

struct s_1417ad9e0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417ad9e0_34) == 48, "");

struct s_1417ad9e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_35) == 16, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ad9e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint64_t f0xf4_64; /* pointer */
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ad9e0_36) == 264, "");

struct s_1417ad9e0_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417ad9e0_37) == 48, "");

struct s_1417ad9e0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417ad9e0_38) == 48, "");

struct s_1417ad9e0_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417ad9e0_39) == 48, "");

struct s_1417be9d0_3; /* likely: accessed elsewhere (types.h) */

// 0x1417ad9e0 sub_1417ad9e0 (1545 bytes)
// likely: the result (heuristic)
int8_t sub_1417ad9e0(struct s_1417ad9e0_0 *a1, uint64_t a2, struct s_1417ad9e0_2 *a3, struct s_1417ad9e0_3 *a4)
{
    uint64_t v1, v15, v22, v23, v27, v30;
    struct s_1417ad9e0_32 *v2;
    struct s_1417ad9e0_33 *v3;
    struct s_1417ad9e0_34 *v4;
    uint32_t v5, v6, v14;
    void *v7, *v16, *v17, *v20, *v21, *v24, *v25, *v26, *v28, *v29, *v31, *v32, *v33, *v54, *v55;
    float v8, v9, v10, v11, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51;
    struct s_1417ad9e0_35 *v12, *v53;
    bool v13;
    struct s_1417bd820_0 *v18;
    struct s_1417ad9e0_36 *v19;
    struct s_1417ad9e0_37 *v34;
    struct s_1417ad9e0_38 *v40;
    struct s_1417ad9e0_39 *v46;
    uint8_t v52;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_140[16];
    uint64_t local_130;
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
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[64];

    local_130 = 0xfffffffffffffffe;
    local_1a8 = (uint64_t)a4;
    local_1a0 = (uint64_t)a3;
    *(uint64_u *)local_1c8 = a2;
    local_1b0 = (uint64_t)a1;
    v1 = a1->f0x1d8_64;
    local_1b8 = v1;
    if (v1 == -16) {
        return 0;
    }
    v2 = (struct s_1417ad9e0_32 *)a1->f0x180_64;
    local_188 = (uint64_t)v2;
    v3 = (struct s_1417ad9e0_33 *)sub_1418049f0(v2->f0x280_64, a2, a3, a4) /* likely */;
    local_190 = (uint64_t)v3;
    v3->f0x2c0_32 = v3->f0x2c0_32 & 0xffffffec;
    v4 = (struct s_1417ad9e0_34 *)sub_1417bd820(a1);
    local_128 = v4->f0x0_32;
    local_118 = v4->f0x4_32;
    local_108 = v4->f0x8_32;
    local_124 = v4->f0xc_32;
    local_114 = v4->f0x10_32;
    local_104 = v4->f0x14_32;
    local_120 = v4->f0x18_32;
    local_110 = v4->f0x1c_32;
    local_100 = v4->f0x20_32;
    v5 = v4->f0x2c_32;
    v6 = v4->f0x28_32;
    local_f8 = v4->f0x24_32;
    local_f4 = v6;
    local_f0 = v5;
    local_fc = 0;
    local_10c = 0;
    local_11c = 0;
    local_ec = 0x3f800000;
    v7 = (void *)(*(uint64_u *)local_1c8 + 4);
    local_198 = (uint64_t)v7;
    sub_1417f3b40(v7, &local_180);
    local_dc = local_174;
    local_d8 = local_170;
    local_d4 = local_16c;
    local_e8 = local_180;
    local_e4 = local_17c;
    local_e0 = local_178;
    local_d0 = local_168;
    local_c4 = local_164;
    local_b8 = local_160;
    local_cc = local_15c;
    local_c0 = local_158;
    local_b4 = local_154;
    local_c8 = local_150;
    local_bc = local_14c;
    local_b0 = local_148;
    v8 = a3->f0x4_f32;
    v9 = a3->f0x0_f32;
    v10 = a3->f0x8_f32;
    v11 = f32_sqrt(v9 * v9 + v8 * v8 + v10 * v10);
    *(float_u *)local_1c8 = v9;
    *(float_u *)&local_1c8[4] = v8;
    local_1c0 = as_u32(v10);
    sub_1417b1090(local_1c8, local_140, v11);
    sub_1417a0ed0(local_a8, &local_e8, local_140, v11);
    if ((uint8_t)sub_1418006b0((void *)v3 + 696, (void *)v3 + 1048, local_a8, local_1b8 + 16, 0, &local_128) != 0) {
        v12 = (struct s_1417ad9e0_35 *)v3->f0x2d8_64;
        v13 = v12 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v14 = v12->f0x4_32;
        }
        if (v14 == 0) {
            sub_141804ad0(v2->f0x280_64, v3);
            return 0;
        }
        if (v13) {
            *(uint64_u *)local_1c8 = 0;
        } else {
            *(uint64_u *)local_1c8 = v12->f0x8_64;
        }
        v15 = v14;
        v16 = *(ptr_u *)&g_1425578d0;
        v17 = (void *)VCALL(v16, 2)(v16, v15 * 36, 1) /* likely */;
        if (v14 != 0) {
            v18 = (struct s_1417bd820_0 *)local_1b0;
            v19 = (struct s_1417ad9e0_36 *)local_1b8;
            v20 = *(ptr_u *)local_1c8;
            v21 = v17 + 20;
            do {
                v22 = v19->f0xf4_64 + (uint64_t)*(uint32_u *)v20 * 12;
                v23 = v19->f0x100_64 + (uint64_t)*(uint32_u *)v22 * 12;
                v24 = v21 - 20;
                *(uint32_u *)v24 = *(uint32_u *)v23;
                v25 = v21 - 16;
                *(uint32_u *)v25 = *(uint32_u *)(v23 + 4);
                v26 = v21 - 12;
                *(uint32_u *)v26 = *(uint32_u *)(v23 + 8);
                v27 = v19->f0x100_64 + (uint64_t)*(uint32_u *)(v22 + 4) * 12;
                v28 = v21 - 8;
                *(uint32_u *)v28 = *(uint32_u *)v27;
                v29 = v21 - 4;
                *(uint32_u *)v29 = *(uint32_u *)(v27 + 4);
                *(uint32_u *)v21 = *(uint32_u *)(v27 + 8);
                v30 = v19->f0x100_64 + (uint64_t)*(uint32_u *)(v22 + 8) * 12;
                v31 = v21 + 4;
                *(uint32_u *)v31 = *(uint32_u *)v30;
                v32 = v21 + 8;
                *(uint32_u *)v32 = *(uint32_u *)(v30 + 4);
                v33 = v21 + 12;
                *(uint32_u *)v33 = *(uint32_u *)(v30 + 8);
                v34 = (struct s_1417ad9e0_37 *)sub_1417bd820(v18);
                v35 = *(float_u *)v25;
                v36 = *(float_u *)v24;
                v37 = *(float_u *)v26;
                v38 = v36 * v34->f0x18_f32 + v35 * v34->f0x1c_f32 + v37 * v34->f0x20_f32 + v34->f0x2c_f32;
                v39 = v36 * v34->f0xc_f32 + v35 * v34->f0x10_f32 + v37 * v34->f0x14_f32 + v34->f0x28_f32;
                *(float_u *)v24 = v35 * v34->f0x4_f32 + v36 * v34->f0x0_f32 + v37 * v34->f0x8_f32 + v34->f0x24_f32;
                *(float_u *)v25 = v39;
                *(float_u *)v26 = v38;
                v40 = (struct s_1417ad9e0_38 *)sub_1417bd820(v18);
                v41 = *(float_u *)v29;
                v42 = *(float_u *)v28;
                v43 = *(float_u *)v21;
                v44 = v42 * v40->f0x18_f32 + v41 * v40->f0x1c_f32 + v43 * v40->f0x20_f32 + v40->f0x2c_f32;
                v45 = v42 * v40->f0xc_f32 + v41 * v40->f0x10_f32 + v43 * v40->f0x14_f32 + v40->f0x28_f32;
                *(float_u *)v28 = v41 * v40->f0x4_f32 + v42 * v40->f0x0_f32 + v43 * v40->f0x8_f32 + v40->f0x24_f32;
                *(float_u *)v29 = v45;
                *(float_u *)v21 = v44;
                v46 = (struct s_1417ad9e0_39 *)sub_1417bd820(v18);
                v47 = *(float_u *)v32;
                v48 = *(float_u *)v31;
                v49 = *(float_u *)v33;
                v50 = v48 * v46->f0x18_f32 + v47 * v46->f0x1c_f32 + v49 * v46->f0x20_f32 + v46->f0x2c_f32;
                v51 = v48 * v46->f0xc_f32 + v47 * v46->f0x10_f32 + v49 * v46->f0x14_f32 + v46->f0x28_f32;
                *(float_u *)v31 = v47 * v46->f0x4_f32 + v48 * v46->f0x0_f32 + v49 * v46->f0x8_f32 + v46->f0x24_f32;
                *(float_u *)v32 = v51;
                *(float_u *)v33 = v50;
                v20 = v20 + 4;
                v21 = v21 + 36;
                v15 = v15 - 1;
            } while (v15 != 0);
            a4 = (struct s_1417ad9e0_3 *)local_1a8;
            v3 = (struct s_1417ad9e0_33 *)local_190;
            v2 = (struct s_1417ad9e0_32 *)local_188;
        }
        v52 = (uint8_t)sub_1417be9d0(v14, v17, 0, local_198, local_1a0, a4, (void *)a4 + 52, (void *)a4 + 40, (void *)a4 + 32);
        if (v52 != 0) {
            v53 = (struct s_1417ad9e0_35 *)v3->f0x2d8_64;
            if (v53 == NULL) {
                v54 = NULL;
            } else {
                v54 = (void *)v53->f0x8_64;
            }
            a4->f0x20_32 = *(uint32_u *)(v54 + ((uint64_t)a4->f0x20_32 << 2));
        }
        if (v17 != NULL) {
            v55 = *(ptr_u *)&g_1425578d0;
            VCALL(v55, 5)(v55, v17) /* likely */;
        }
        sub_141804ad0(v2->f0x280_64, v3);
        return v52;
    }
    sub_141804ad0(v2->f0x280_64, v3);
    return 0;
}
