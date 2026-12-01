/* sub_1417bef00 @ 0x1417bef00
 * 1201 bytes, 27 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bf0af sub_1417b9010
 *   0x1417bf194 sub_141771df0
 *   0x1417bf38b __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bef00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417bef00_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bef00_1) == 60, "");

struct s_1417bef00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bef00_2) == 12, "");

struct s_1417bef00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bef00_0) == 12, "");

struct s_1417bef00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bef00_32) == 12, "");

struct s_1417bef00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bef00_33) == 12, "");

// 0x1417bef00 sub_1417bef00 (1201 bytes)
// likely: the result (heuristic)
int8_t sub_1417bef00(struct s_1417bef00_0 *a1, struct s_1417bef00_1 *a2, struct s_1417bef00_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v19;
    struct s_1417bef00_32 *v2;
    struct s_1417bef00_33 *v3;
    float v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint64_t v17;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint8_t local_10c[8];
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint32_t local_d8;

    v1 = a2->f0x10_32;
    v2 = (struct s_1417bef00_32 *)a5;
    v3 = (struct s_1417bef00_33 *)a6;
    local_104 = a2->f0xc_32;
    local_fc = a2->f0x14_32;
    local_100 = v1;
    if (a2 == NULL) {
        *(uint64_u *)local_10c = 0;
        local_110 = 0;
    } else {
        v4 = a2->f0x4_32;
        local_110 = a2->f0x0_32;
        *(uint32_u *)&local_10c[4] = a2->f0x8_32;
        *(uint32_u *)local_10c = v4;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(ptr_u *)local_f8 = (void *)a2 + 24;
        *(ptr_u *)local_e8 = (void *)a2 + 24;
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)local_f8 = 0x3f800000;
        *(ptr_u *)local_f0 = (void *)a2 + 24;
        *(ptr_u *)local_e0 = (void *)a2 + 24;
        local_d8 = 0x3f800000;
    } else {
        v5 = a2->f0x1c_32;
        *(uint32_u *)local_f8 = a2->f0x18_32;
        *(uint32_u *)local_e0 = a2->f0x20_32;
        v6 = a2->f0x28_32;
        *(uint32_u *)&local_f0[4] = v5;
        v7 = a2->f0x24_32;
        *(uint32_u *)local_e8 = v6;
        v8 = a2->f0x30_32;
        *(uint32_u *)&local_f8[4] = v7;
        v9 = a2->f0x2c_32;
        *(uint32_u *)local_f0 = v8;
        v10 = a2->f0x38_32;
        *(uint32_u *)&local_e0[4] = v9;
        v11 = a2->f0x34_32;
        local_d8 = v10;
        *(uint32_u *)&local_e8[4] = v11;
    }
    v12 = a3->f0x4_f32;
    v13 = a3->f0x0_f32;
    v14 = a3->f0x8_f32;
    v15 = f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14);
    v16 = 1.0f / v15;
    local_130 = as_u32(v13 * v16);
    local_12c = as_u32(v12 * v16);
    local_128 = as_u32(v14 * v16);
    v17 = sub_1417b9010(&local_110, a1, &local_130, v15, &local_138, &local_120);
    if ((uint8_t)v17 == 0) {
        return v17;
    }
    v18 = as_f32(local_138) * v16;
    if (a4 != NULL) {
        *(float_u *)a4 = v18;
    }
    if (v2 != NULL) {
        v19 = local_11c;
        v2->f0x0_32 = local_120;
        v2->f0x8_32 = local_118;
        v2->f0x4_32 = v19;
    }
    if (v3 == NULL) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v20 = v18 * a3->f0x0_f32;
    v21 = v18 * a3->f0x4_f32 + a1->f0x4_f32;
    v22 = v18 * a3->f0x8_f32 + a1->f0x8_f32;
    local_138 = as_u32(v20);
    v23 = v20 + a1->f0x0_f32;
    local_11c = as_u32(v21);
    local_118 = as_u32(v22);
    local_120 = as_u32(v23);
    sub_141771df0(&local_120, &local_130, &local_110, /*out rax*/ &v17);
    v24 = as_f32(local_12c);
    v25 = as_f32(local_130);
    v26 = as_f32(local_128);
    v27 = *(float_u *)&local_f8[4];
    v28 = *(float_u *)local_f8;
    v29 = *(float_u *)local_f0;
    v30 = *(float_u *)local_e8;
    v31 = *(float_u *)&local_f0[4];
    v32 = *(float_u *)&local_e0[4];
    v33 = *(float_u *)&local_e8[4];
    v34 = *(float_u *)local_e0;
    v35 = v27 * v24 + v28 * v25 + v29 * v26;
    v36 = as_f32(local_d8);
    v37 = v30 * v24 + v31 * v25 + v33 * v26;
    v38 = as_f32(local_104);
    v39 = v32 * v24 + v34 * v25 + v36 * v26;
    v40 = as_f32(as_u32(v38) ^ 0x80000000);
    if (v35 >= v40) {
        if (!(v35 > v38)) {
            v40 = v35;
        } else {
            v40 = v38;
        }
    }
    v41 = as_f32(local_100);
    v42 = as_f32(as_u32(v41) ^ 0x80000000);
    if (v37 >= v42) {
        if (!(v37 > v41)) {
            v42 = v37;
        } else {
            v42 = v41;
        }
    }
    v43 = as_f32(local_fc);
    v44 = as_f32(as_u32(v43) ^ 0x80000000);
    if (v39 >= v44) {
        if (!(v39 > v43)) {
            v44 = v39;
        } else {
            v44 = v43;
        }
    }
    v45 = v30 * v42 + v27 * v40 + v32 * v44 + *(float_u *)local_10c;
    v46 = v33 * v42 + v29 * v40 + v36 * v44 + *(float_u *)&local_10c[4];
    v3->f0x0_f32 = as_f32(local_110) + (v31 * v42 + v28 * v40 + v34 * v44) - as_f32(local_138);
    v3->f0x4_f32 = v45 - v18 * a3->f0x4_f32;
    v3->f0x8_f32 = v46 - v18 * a3->f0x8_f32;
    return (v17 & 0xffffffffffffff00) | 1;
}
