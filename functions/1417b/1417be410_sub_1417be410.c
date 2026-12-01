/* sub_1417be410 @ 0x1417be410
 * 1175 bytes, 22 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417be5b9 sub_1417ba270
 *   0x1417be665 sub_141788780
 *   0x1417be6a0 sub_141788780
 *   0x1417be703 sub_1417b1460
 *   0x1417be75d sub_1417b7c50
 *   0x1417be7d1 sub_1417b3c10
 *   0x1417be87b __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417be410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417be410_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_1) == 60, "");

struct s_1417be410_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_0) == 28, "");

struct s_1417be410_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_2) == 12, "");

struct s_1417be410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_32) == 12, "");

struct s_1417be410_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_33) == 12, "");

struct s_1417be410_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_34) == 12, "");

struct s_1417be410_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_35) == 12, "");

struct s_1417be410_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be410_36) == 12, "");

// 0x1417be410 sub_1417be410 (1175 bytes)
// likely: the result (heuristic)
int8_t sub_1417be410(struct s_1417be410_0 *a1, struct s_1417be410_1 *a2, struct s_1417be410_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v18, v32, v36, v40, v41;
    struct s_1417be410_32 *v2;
    struct s_1417be410_33 *v3;
    float v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v28, v29, v30, v33, v34, v35, v42, v44,
        v45, v46, v47, v48, v49, v50;
    uint64_t v17, v43;
    uint128_t v19, v27, v37, v38;
    struct s_1417be410_34 *v26;
    struct s_1417be410_35 *v31;
    struct s_1417be410_36 *v39;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_110[16];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;

    v1 = a2->f0x10_32;
    v2 = (struct s_1417be410_32 *)a5;
    v3 = (struct s_1417be410_33 *)a6;
    *(uint32_u *)&local_110[12] = a2->f0xc_32;
    local_fc = a2->f0x14_32;
    local_100 = v1;
    if (a2 == NULL) {
        *(uint64_u *)&local_110[4] = 0;
        *(uint32_u *)local_110 = 0;
    } else {
        v4 = a2->f0x4_32;
        *(uint32_u *)local_110 = a2->f0x0_32;
        *(uint32_u *)&local_110[8] = a2->f0x8_32;
        *(uint32_u *)&local_110[4] = v4;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(ptr_u *)local_f8 = (void *)a2 + 24;
        *(ptr_u *)local_e8 = (void *)a2 + 24;
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)local_f8 = 0x3f800000;
        *(ptr_u *)&local_f8[8] = (void *)a2 + 24;
        *(ptr_u *)&local_e8[8] = (void *)a2 + 24;
        local_d8 = 0x3f800000;
    } else {
        v5 = a2->f0x1c_32;
        *(uint32_u *)local_f8 = a2->f0x18_32;
        *(uint32_u *)&local_e8[8] = a2->f0x20_32;
        v6 = a2->f0x28_32;
        *(uint32_u *)&local_f8[12] = v5;
        v7 = a2->f0x24_32;
        *(uint32_u *)local_e8 = v6;
        v8 = a2->f0x30_32;
        *(uint32_u *)&local_f8[4] = v7;
        v9 = a2->f0x2c_32;
        *(uint32_u *)&local_f8[8] = v8;
        v10 = a2->f0x38_32;
        *(uint32_u *)&local_e8[12] = v9;
        v11 = a2->f0x34_32;
        local_d8 = v10;
        *(uint32_u *)&local_e8[4] = v11;
    }
    v12 = a3->f0x4_f32;
    v13 = a3->f0x0_f32;
    v14 = a3->f0x8_f32;
    v15 = f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14);
    v16 = 1.0f / v15;
    local_160 = as_u32(v13 * v16);
    local_15c = as_u32(v12 * v16);
    local_158 = as_u32(v14 * v16);
    v17 = sub_1417ba270(a1, local_110, &local_160, v15, &local_188, &local_180);
    if ((uint8_t)v17 == 0) {
        return v17;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v16 * as_f32(local_188);
    }
    if (v2 != NULL) {
        v18 = local_17c;
        v2->f0x0_32 = local_180;
        v2->f0x8_32 = local_178;
        v2->f0x4_32 = v18;
    }
    if (v3 == NULL) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v19 = local_188;
    v20 = a1->f0xc_f32;
    v21 = a1->f0x10_f32;
    v22 = a1->f0x14_f32;
    v23 = a1->f0x0_f32;
    v24 = a1->f0x4_f32;
    v25 = a1->f0x8_f32;
    local_138 = a1->f0x18_32;
    v26 = (struct s_1417be410_34 *)sub_141788780(&local_180, v19, &local_160);
    v27 = local_188;
    v28 = v23 + v26->f0x0_f32;
    v29 = v24 + v26->f0x4_f32;
    v30 = v25 + v26->f0x8_f32;
    local_150 = as_u32(v28);
    local_14c = as_u32(v29);
    local_148 = as_u32(v30);
    v31 = (struct s_1417be410_35 *)sub_141788780(&local_180, v27, &local_160);
    v32 = local_fc;
    v33 = v20 + v31->f0x0_f32;
    v34 = v21 + v31->f0x4_f32;
    v35 = v22 + v31->f0x8_f32;
    v36 = local_d8;
    local_d0 = *(uint128_u *)local_110;
    local_98 = v36;
    local_c0 = local_100;
    v37 = *(uint128_u *)local_f8;
    local_bc = v32;
    v38 = *(uint128_u *)local_e8;
    local_b8 = v37;
    local_144 = as_u32(v33);
    local_140 = as_u32(v34);
    local_13c = as_u32(v35);
    local_a8 = v38;
    v39 = (struct s_1417be410_36 *)sub_1417b1460(&local_150, &local_180);
    local_130 = as_u32(v28);
    local_12c = as_u32(v29);
    local_128 = as_u32(v30);
    v40 = v39->f0x4_32;
    local_124 = v39->f0x0_32;
    v41 = v39->f0x8_32;
    local_120 = v40;
    local_11c = v41;
    sub_1417b7c50(&local_130, &local_d0, &local_188, &local_170, &local_16c, &local_168, /*out rax*/ &v17);
    v42 = as_f32(local_188);
    if (!(v42 >= 0.0f)) {
        v43 = (uint64_t)&local_150;
    } else {
        if (!(v42 > 1.0f)) {
            v44 = as_f32(local_170);
            v45 = as_f32(local_168);
            v46 = as_f32(local_16c);
            goto L_b18;
        }
        v43 = (uint64_t)&local_144;
    }
    sub_1417b3c10(v43, local_110, &local_110[12], local_f8, &local_180, /*out rax*/ &v17);
    v44 = as_f32(local_180);
    v45 = as_f32(local_178);
    v46 = as_f32(local_17c);
L_b18:
    v47 = *(float_u *)&local_e8[4] * v46 + *(float_u *)&local_f8[8] * v44 + as_f32(local_d8) * v45;
    v48 = *(float_u *)&local_f8[12] * v46 + *(float_u *)local_f8 * v44;
    v49 = *(float_u *)&local_e8[8] * v45;
    v50 = *(float_u *)local_110;
    v3->f0x4_f32 = *(float_u *)local_e8 * v46 + *(float_u *)&local_f8[4] * v44 + *(float_u *)&local_e8[12] * v45 + *(float_u *)&local_110[4];
    v3->f0x8_f32 = v47 + *(float_u *)&local_110[8];
    v3->f0x0_f32 = v50 + (v48 + v49);
    return (v17 & 0xffffffffffffff00) | 1;
}
