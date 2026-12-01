/* sub_14181b320 @ 0x14181b320
 * 744 bytes, 4 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181b4c7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14181b320(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181b320_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181b320_3) == 48, "");

struct s_14181b320_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181b320_1) == 12, "");

struct s_14181b320_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14181b320_2) == 12, "");

struct s_14181b320_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b320_32) == 12, "");

struct s_14181b320_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b320_33) == 12, "");

// 0x14181b320 sub_14181b320 (744 bytes)
// likely: the result (heuristic)
uint64_t sub_14181b320(uint64_t a1, struct s_14181b320_1 *a2, struct s_14181b320_2 *a3, struct s_14181b320_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    void *v3, *v19;
    struct s_14181b320_32 *v8;
    struct s_14181b320_33 *v14;
    uint64_t v20;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    v1 = a4->f0x14_f32;
    v2 = a4->f0x20_f32;
    v3 = (void *)a7;
    v4 = a4->f0x10_f32;
    v5 = a4->f0x8_f32;
    v6 = a4->f0x1c_f32;
    v7 = a4->f0xc_f32;
    v8 = (struct s_14181b320_32 *)a5;
    v9 = a4->f0x4_f32;
    v10 = a4->f0x18_f32;
    v11 = v8->f0x0_f32 - a4->f0x24_f32;
    v12 = v8->f0x4_f32 - a4->f0x28_f32;
    v13 = v8->f0x8_f32 - a4->f0x2c_f32;
    v14 = (struct s_14181b320_33 *)a6;
    v15 = a4->f0x0_f32;
    local_a8 = as_u32(v15 * v11 + v7 * v12 + v10 * v13);
    local_a4 = as_u32(v9 * v11 + v4 * v12 + v6 * v13);
    v16 = v14->f0x0_f32;
    v17 = v14->f0x4_f32;
    local_a0 = as_u32(v5 * v11 + v1 * v12 + v2 * v13);
    v18 = v14->f0x8_f32;
    v19 = *(ptr_u *)v3;
    local_b8 = as_u32(v15 * v16 + v7 * v17 + v10 * v18);
    local_b4 = as_u32(v9 * v16 + v4 * v17 + v6 * v18);
    local_b0 = as_u32(v5 * v16 + v1 * v17 + v2 * v18);
    v20 = VTCALL(v19, 2)(v3, v17, v18, &local_a8, &local_b8) /* likely */;
    if ((uint8_t)v20 != 0) {
        v21 = a2->f0x4_f32;
        v22 = a2->f0x0_f32;
        v23 = a2->f0x8_f32;
        v24 = v22 * a4->f0xc_f32 + v21 * a4->f0x10_f32;
        v25 = v23 * a4->f0x14_f32;
        v26 = v23 * a4->f0x20_f32;
        v27 = v22 * a4->f0x18_f32 + v21 * a4->f0x1c_f32;
        a2->f0x0_f32 = v22 * a4->f0x0_f32 + v21 * a4->f0x4_f32 + v23 * a4->f0x8_f32;
        a2->f0x4_f32 = v24 + v25;
        a2->f0x8_f32 = v27 + v26;
        v28 = a3->f0x4_f32;
        v29 = a3->f0x0_f32;
        v30 = a3->f0x8_f32;
        v31 = v30 * a4->f0x20_f32;
        v32 = v29 * a4->f0x18_f32 + v28 * a4->f0x1c_f32;
        v33 = v29 * a4->f0xc_f32 + v28 * a4->f0x10_f32 + v30 * a4->f0x14_f32;
        a3->f0x0_f32 = v29 * a4->f0x0_f32 + v28 * a4->f0x4_f32 + v30 * a4->f0x8_f32;
        a3->f0x4_f32 = v33;
        a3->f0x8_f32 = v32 + v31;
    } else {
        a2->f0x4_64 = 0;
        a2->f0x0_32 = 0;
        a3->f0x4_64 = 0;
        a3->f0x0_32 = 0;
        v20 = 0;
    }
    return v20;
}
