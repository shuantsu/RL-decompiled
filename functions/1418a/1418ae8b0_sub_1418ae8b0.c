/* sub_1418ae8b0 @ 0x1418ae8b0
 * 932 bytes, 1 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ae95a sub_1417ead80
 *   0x1418ae9b0 sub_1417bdbe0
 *   0x1418ae9d6 sub_1409618e0
 *   0x1418aea05 sub_1417bdbe0
 *   0x1418aea35 sub_1409618e0
 *   0x1418aeaa5 (indirect)
 *   0x1418aeba5 sub_14185aa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418ae8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ae8b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_0) == 12, "");

struct s_1418ae8b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_1) == 28, "");

struct s_1418ae8b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_3) == 24, "");

struct s_1418ae8b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_32) == 12, "");

struct s_1418ae8b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_33) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ae8b0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_34) == 12, "");

struct s_1418ae8b0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae8b0_35) == 16, "");

// 0x1418ae8b0 sub_1418ae8b0 (932 bytes)
// likely: the result (heuristic)
float sub_1418ae8b0(struct s_1418ae8b0_0 *a1, struct s_1418ae8b0_1 *a2, void *a3, struct s_1418ae8b0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    struct s_1418ae8b0_32 *v7;
    float v8, v9, v10, v12, v13, v14, v18, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_1418ae8b0_33 *v11;
    struct s_1409618e0_1 *v15;
    void *v16, *v26;
    struct s_1418ae8b0_34 *v17;
    struct s_1418ae8b0_35 *v21;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[16];
    uint8_t local_f8[16];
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
    uint8_t local_b0[12];
    uint8_t local_a4[28];

    v1 = a2->f0x8_32;
    v2 = a2->f0x18_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x10_32;
    v5 = a2->f0xc_32;
    local_e0 = a2->f0x0_32 ^ 0x80000000;
    v6 = a2->f0x4_32;
    local_d8 = v1 ^ 0x80000000;
    local_dc = v6 ^ 0x80000000;
    v7 = (struct s_1418ae8b0_32 *)sub_1417ead80((void *)a2 + 12, local_b0, &local_e0);
    *(uint32_u *)local_10c = v5 ^ 0x80000000;
    *(uint32_u *)&local_10c[4] = v4 ^ 0x80000000;
    *(uint32_u *)&local_10c[8] = v3 ^ 0x80000000;
    v8 = v7->f0x0_f32;
    v9 = v7->f0x4_f32;
    v10 = v7->f0x8_f32;
    local_118 = as_u32(v8);
    local_114 = as_u32(v9);
    local_110 = as_u32(v10);
    *(uint32_u *)&local_10c[12] = v2;
    v11 = (struct s_1418ae8b0_33 *)sub_1417bdbe0(local_10c, &local_e0, a3 + 184);
    v12 = v8 + v11->f0x0_f32;
    v13 = v9 + v11->f0x4_f32;
    v14 = v10 + v11->f0x8_f32;
    v15 = (struct s_1409618e0_1 *)sub_1409618e0(local_10c, local_a4, a3 + 196);
    local_118 = as_u32(v12);
    local_114 = as_u32(v13);
    v16 = (void *)a1 + 12;
    local_110 = as_u32(v14);
    *(uint128_u *)local_10c = *(uint128_u *)v15;
    v17 = (struct s_1418ae8b0_34 *)sub_1417bdbe0(v16, local_b0, &local_118);
    v18 = v17->f0x0_f32 + a1->f0x0_f32;
    v19 = v17->f0x4_f32 + a1->f0x4_f32;
    v20 = v17->f0x8_f32 + a1->f0x8_f32;
    v21 = (struct s_1418ae8b0_35 *)sub_1409618e0(v16, local_a4, local_10c);
    local_114 = as_u32(v19);
    local_118 = as_u32(v18);
    local_110 = as_u32(v20);
    v22 = v21->f0x0_f32;
    v23 = v21->f0x4_f32;
    v24 = v21->f0x8_f32;
    v25 = v21->f0xc_f32;
    *(float_u *)local_10c = v22;
    *(float_u *)&local_10c[4] = v23;
    *(float_u *)&local_10c[8] = v24;
    *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[8] = 0xff7fffff7f7fffff;
    local_e8 = 0xff7fffff;
    local_e4 = 0xff7fffff;
    v26 = *(ptr_u *)a3;
    *(float_u *)&local_10c[12] = v25;
    VTCALL(v26, 133)(a3, local_f8, local_10c) /* likely */;
    v27 = v24 * v24;
    v28 = v24 * v25;
    v29 = v24 * v22;
    v30 = v27 + v27;
    v31 = v24 * v23;
    v32 = v23 * v22;
    v33 = v28 + v28;
    v34 = v29 + v29;
    v35 = v23 * v25;
    v36 = v31 + v31;
    v37 = v32 + v32;
    v38 = v23 * v23;
    v39 = v35 + v35;
    v40 = v38 + v38;
    local_d4 = as_u32(1.0f - v40 - v30);
    local_d0 = as_u32(v37 - v33);
    local_c8 = as_u32(v33 + v37);
    local_cc = as_u32(v39 + v34);
    v41 = v22 * v22;
    v42 = v22 * v25;
    local_bc = as_u32(v34 - v39);
    v43 = v42 + v42;
    v44 = 1.0f - (v41 + v41);
    local_b4 = as_u32(v44 - v40);
    local_c4 = as_u32(v44 - v30);
    local_c0 = as_u32(v36 - v43);
    local_b8 = as_u32(v43 + v36);
    sub_14185aa50(local_f8, &local_d4, &local_118);
    v45 = f32_min_x86(*(float_u *)local_f8, a4->f0x0_f32);
    a4->f0x4_f32 = f32_min_x86(a4->f0x4_f32, *(float_u *)&local_f8[4]);
    a4->f0x0_f32 = v45;
    a4->f0x8_f32 = f32_min_x86(*(float_u *)&local_f8[8], a4->f0x8_f32);
    v46 = f32_max_x86(as_f32(local_e8), a4->f0x10_f32);
    a4->f0xc_f32 = f32_max_x86(a4->f0xc_f32, *(float_u *)&local_f8[12]);
    v47 = f32_max_x86(a4->f0x14_f32, as_f32(local_e4));
    a4->f0x10_f32 = v46;
    a4->f0x14_f32 = v47;
    return v46;
}
