/* sub_14181b610 @ 0x14181b610
 * 993 bytes, 7 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181b88a (indirect)
 *   0x14181b8b1 sub_1417ab840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14181b610(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181b610_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181b610_3) == 48, "");

struct s_14181b610_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b610_2) == 12, "");

struct s_14181b610_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b610_1) == 12, "");

struct s_14181b610_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b610_32) == 12, "");

struct s_14181b610_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b610_33) == 12, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14181b610 sub_14181b610 (993 bytes)
// likely: the result (heuristic)
uint64_t sub_14181b610(uint64_t a1, struct s_14181b610_1 *a2, struct s_14181b610_2 *a3, struct s_14181b610_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50;
    struct s_14181b610_32 *v9;
    struct s_14181b610_33 *v14;
    uint128_t v30;
    void *v33, *v34;
    struct s_1409c4cc0_0 *v36;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = a4->f0x14_f32;
    v2 = a4->f0x20_f32;
    v3 = a4->f0x10_f32;
    v4 = a4->f0x1c_f32;
    v5 = a4->f0xc_f32;
    v6 = a4->f0x18_f32;
    v7 = a4->f0x4_f32;
    v8 = a4->f0x8_f32;
    v9 = (struct s_14181b610_32 *)a5;
    v10 = a4->f0x0_f32;
    local_d8 = 0;
    v11 = v9->f0x0_f32 - a4->f0x24_f32;
    v12 = v9->f0x4_f32 - a4->f0x28_f32;
    v13 = v9->f0x8_f32 - a4->f0x2c_f32;
    v14 = (struct s_14181b610_33 *)a6;
    v15 = v10 * v11 + v5 * v12 + v6 * v13;
    v16 = v14->f0x8_f32;
    v17 = v7 * v11 + v3 * v12 + v4 * v13;
    v18 = v14->f0x0_f32;
    v19 = v8 * v11 + v1 * v12 + v2 * v13;
    v20 = v14->f0x4_f32;
    v21 = a4->f0x8_f32 * v18 + v1 * v20;
    *(uint128_u *)local_f8 = 0;
    v22 = v10 * v18 + v5 * v20 + v6 * v16;
    v23 = v7 * v18 + v3 * v20 + v4 * v16;
    v24 = v21 + v2 * v16;
    *(uint128_u *)local_e8 = 0;
    local_114 = 0;
    v25 = v19 * v19;
    v26 = v17 * v17 + v15 * v15 + v25;
    if (!(v26 > 9.999999e-9f)) {
        v27 = *(float_u *)&local_e8[8];
        v28 = *(float_u *)&local_f8[12];
        v29 = *(float_u *)local_f8;
        local_118 = 0;
        v30 = (uint128_t)as_u32(v25);
    } else {
        v31 = f32_sqrt(v26);
        v32 = 1.0f / v31;
        local_118 = as_u32(v31);
        v29 = v15 * v32;
        v28 = v17 * v32;
        v27 = v19 * v32;
        *(float_u *)local_f8 = v29;
        *(float_u *)&local_f8[12] = v28;
        *(float_u *)&local_e8[8] = v27;
        v30 = (uint128_t)as_u32(v31);
    }
    v33 = (void *)a7;
    v34 = *(ptr_u *)v33;
    v35 = (v23 + v22 + v24) * 0.0f;
    local_104 = as_u32(v35);
    local_100 = as_u32(v35);
    local_108 = as_u32(v28 * v23 + v29 * v22 + v27 * v24);
    if ((uint8_t)VTCALL(v34, 2)(v33, v30, v26, &local_118, &local_108) /* likely */ != 0) {
        v36 = (struct s_1409c4cc0_0 *)sub_1417ab840(a4, &local_d0, local_f8);
        v37 = a2->f0x4_f32;
        v38 = a2->f0x0_f32;
        v39 = a2->f0x8_f32;
        v40 = v38 * as_f32(local_c4) + v37 * as_f32(local_c0);
        v41 = v39 * as_f32(local_b0);
        v42 = v39 * as_f32(local_bc);
        v43 = v38 * as_f32(local_b8) + v37 * as_f32(local_b4);
        a2->f0x0_f32 = v38 * as_f32(local_d0) + v37 * as_f32(local_cc) + v39 * as_f32(local_c8);
        a2->f0x4_f32 = v40 + v42;
        a2->f0x8_f32 = v43 + v41;
        v44 = a3->f0x4_f32;
        v45 = a3->f0x0_f32;
        v46 = a3->f0x8_f32;
        v47 = v46 * as_f32(local_b0);
        v48 = v46 * as_f32(local_bc);
        v49 = v45 * as_f32(local_c4) + v44 * as_f32(local_c0);
        v50 = v45 * as_f32(local_b8) + v44 * as_f32(local_b4);
        a3->f0x0_f32 = v45 * as_f32(local_d0) + v44 * as_f32(local_cc) + v46 * as_f32(local_c8);
        a3->f0x4_f32 = v49 + v48;
        a3->f0x8_f32 = v50 + v47;
    } else {
        a2->f0x4_64 = 0;
        a2->f0x0_32 = 0;
        a3->f0x4_64 = 0;
        a3->f0x0_32 = 0;
        v36 = NULL;
    }
    return (uint64_t)v36;
}
