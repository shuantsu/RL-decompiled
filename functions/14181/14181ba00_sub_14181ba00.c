/* sub_14181ba00 @ 0x14181ba00
 * 1038 bytes, 7 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181bca7 (indirect)
 *   0x14181bcce sub_1417ab840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14181ba00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181ba00_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181ba00_3) == 48, "");

struct s_14181ba00_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181ba00_2) == 12, "");

struct s_14181ba00_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181ba00_1) == 12, "");

struct s_14181ba00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181ba00_32) == 12, "");

struct s_14181ba00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181ba00_33) == 12, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14181ba00 sub_14181ba00 (1038 bytes)
// likely: the result (heuristic)
uint64_t sub_14181ba00(uint64_t a1, struct s_14181ba00_1 *a2, struct s_14181ba00_2 *a3, struct s_14181ba00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v27, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47;
    struct s_14181ba00_32 *v10;
    struct s_14181ba00_33 *v14;
    uint128_t v26;
    void *v28, *v29;
    struct s_1409c4cc0_0 *v33;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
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
    v2 = a4->f0x10_f32;
    v3 = a4->f0x20_f32;
    v4 = a4->f0x1c_f32;
    v5 = a4->f0xc_f32;
    v6 = a4->f0x18_f32;
    v7 = a4->f0x4_f32;
    v8 = a4->f0x8_f32;
    v9 = a4->f0x0_f32;
    v10 = (struct s_14181ba00_32 *)a5;
    v11 = v10->f0x4_f32 - a4->f0x28_f32;
    v12 = v10->f0x0_f32 - a4->f0x24_f32;
    v13 = v10->f0x8_f32 - a4->f0x2c_f32;
    v14 = (struct s_14181ba00_33 *)a6;
    v15 = v9 * v12 + v5 * v11 + v6 * v13;
    local_114 = as_u32(v7 * v12 + v2 * v11 + v4 * v13);
    v16 = v14->f0x0_f32;
    v17 = v14->f0x4_f32;
    *(float_u *)&a5 = v8 * v12 + v1 * v11 + v3 * v13;
    v18 = v14->f0x8_f32;
    v19 = as_f32((uint32_t)a5);
    v20 = v9 * v16 + v5 * v17 + v6 * v18;
    v21 = v7 * v16 + v2 * v17 + v4 * v18;
    v22 = v8 * v16 + v1 * v17 + v3 * v18;
    v23 = f32_sqrt(v15 * v15 + v19 * v19);
    local_110 = 0;
    if (!(v23 > 0.0001f)) {
        local_118 = 0;
        v24 = 0.0f;
        v25 = 0.0f;
        v26 = 0;
    } else {
        v27 = 1.0f / v23;
        local_118 = as_u32(v23);
        v24 = v27 * 0.0f;
        v25 = v27 * v15;
        v26 = insert128(0x3f800000, as_u32(v27 * v19), 0, 32);
    }
    v28 = (void *)a7;
    local_ec = as_u32(v24);
    v29 = *(ptr_u *)v28;
    v30 = v22 * as_f32((uint32_t)v26);
    local_f4 = 0;
    v31 = as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
    local_f0 = as_u32(v31);
    local_e8 = 0x3f800000;
    local_dc = 0;
    local_f8 = as_u32(v25);
    local_e0 = v26;
    local_d8 = as_u32(v25);
    local_108 = as_u32(v24 * v21 + v20 * v25 + v30);
    v32 = v20 * 0.0f + v21 + v22 * 0.0f;
    local_104 = as_u32(v32);
    local_100 = as_u32(v31 * v20 + v21 * 0.0f + v22 * v25);
    if ((uint8_t)VTCALL(v29, 2)(v28, v30, v32, &local_118, &local_108) /* likely */ != 0) {
        v33 = (struct s_1409c4cc0_0 *)sub_1417ab840(a4, &local_d0, &local_f8);
        v34 = a2->f0x4_f32;
        v35 = a2->f0x0_f32;
        v36 = a2->f0x8_f32;
        v37 = v35 * as_f32(local_c4) + v34 * as_f32(local_c0);
        v38 = v36 * as_f32(local_b0);
        v39 = v36 * as_f32(local_bc);
        v40 = v35 * as_f32(local_b8) + v34 * as_f32(local_b4);
        a2->f0x0_f32 = v35 * as_f32(local_d0) + v34 * as_f32(local_cc) + v36 * as_f32(local_c8);
        a2->f0x4_f32 = v37 + v39;
        a2->f0x8_f32 = v40 + v38;
        v41 = a3->f0x4_f32;
        v42 = a3->f0x0_f32;
        v43 = a3->f0x8_f32;
        v44 = v43 * as_f32(local_b0);
        v45 = v43 * as_f32(local_bc);
        v46 = v42 * as_f32(local_c4) + v41 * as_f32(local_c0);
        v47 = v42 * as_f32(local_b8) + v41 * as_f32(local_b4);
        a3->f0x0_f32 = v42 * as_f32(local_d0) + v41 * as_f32(local_cc) + v43 * as_f32(local_c8);
        a3->f0x4_f32 = v46 + v45;
        a3->f0x8_f32 = v47 + v44;
    } else {
        a2->f0x4_64 = 0;
        a2->f0x0_32 = 0;
        a3->f0x4_64 = 0;
        a3->f0x0_32 = 0;
        v33 = NULL;
    }
    return (uint64_t)v33;
}
