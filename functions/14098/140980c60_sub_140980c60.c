/* sub_140980c60 @ 0x140980c60
 * 776 bytes, 25 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140980e2b sqrt (import)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140980c60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140980c60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980c60_1) == 12, "");

struct s_140980c60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980c60_0) == 44, "");

struct s_140980c60_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980c60_3) == 12, "");

struct s_140980c60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980c60_32) == 12, "");

// 0x140980c60 sub_140980c60 (776 bytes)
// likely: the result (heuristic)
uint128_t sub_140980c60(struct s_140980c60_0 *a1, struct s_140980c60_1 *a2, float a3, struct s_140980c60_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_140980c60_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v32, v35;
    double v18;
    uint128_t v19, v31, v33, v34;
    uint64_t v29;
    uint32_t v30;

    v1 = (struct s_140980c60_32 *)a5;
    v2 = as_f32(a6);
    v3 = a4->f0x0_f32;
    v4 = a2->f0x0_f32 - v3;
    v5 = a4->f0x4_f32;
    v6 = a2->f0x4_f32 - v5;
    v7 = a4->f0x8_f32;
    v8 = a2->f0x8_f32 - v7;
    v9 = a3 * a3;
    v10 = v6 * v6 + v4 * v4 + v8 * v8;
    if (!(v9 > v10)) {
        if (0.0001f > v2) {
            return 0x38d1b717;
        }
        v11 = v1->f0x4_f32;
        v12 = v1->f0x0_f32;
        v13 = v1->f0x8_f32;
        v14 = v11 * v6;
        v15 = v12 * v4 + v14 + v13 * v8;
        if (0.0f > v15) {
            return (uint128_t)as_u32(v14);
        }
        v16 = v15 * v15;
        v17 = v10 - v16;
        if (v17 > v9) {
            return (uint128_t)as_u32(v16);
        }
        v18 = (double)(v9 - v17);
        if (0.0 > v18) {
            v19 = sqrt(v18, v18, v17, v6) /* likely */;
        } else {
            v19 = v_fsqrt64x2((uint128_t)as_u64(v18));
        }
        v20 = (float)as_f64((uint64_t)v19);
        v21 = v15 - v20;
        if (v21 > v2) {
            return insert128(v19, as_u32(v20), 0, 32);
        }
        v22 = v11 * v21 + v5;
        v23 = v13 * v21 + v7;
        a1->f0x10_f32 = v12 * v21 + v3;
        a1->f0x14_f32 = v22;
        a1->f0x18_f32 = v23;
        v24 = a1->f0x10_f32 - a2->f0x0_f32;
        v25 = v22 - a2->f0x4_f32;
        v26 = v23 - a2->f0x8_f32;
        v27 = v24 * v24;
        v28 = v25 * v25 + v27 + v26 * v26;
        if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
            if (1e-8f > v28) {
                v29 = 0;
                v30 = 0;
                v31 = 0;
                goto L_b20;
            }
            v32 = 1.0f / f32_sqrt(v28);
            v33 = (uint128_t)as_u32(v24 * v32);
            v26 = v26 * v32;
            v34 = (uint128_t)as_u32(v25 * v32);
            v31 = 0x3f800000;
        } else {
            v33 = (uint128_t)as_u32(v24);
            v34 = (uint128_t)as_u32(v25);
            v31 = (uint128_t)as_u32(v27);
        }
        v29 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        v30 = as_u32(v26);
    L_b20:
        a1->f0x1c_64 = v29;
        a1->f0x24_32 = v30;
        a1->f0x28_f32 = 1.0f / v2 * v21;
        return v31;
    }
    a1->f0x28_32 = 0;
    a1->f0x10_64 = a4->f0x0_64;
    a1->f0x18_32 = a4->f0x8_32;
    if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
        if (!(1e-8f > v10)) {
            v35 = 1.0f / f32_sqrt(v10);
            v4 = v35 * v4;
            v6 = v35 * v6;
            v8 = v35 * v8;
        } else {
            v4 = 0.0f;
            v6 = 0.0f;
            v8 = 0.0f;
        }
    }
    a1->f0x1c_32 = as_u32(v4) ^ 0x80000000;
    a1->f0x20_32 = as_u32(v6) ^ 0x80000000;
    a1->f0x24_32 = as_u32(v8) ^ 0x80000000;
    return 0x80000000;
}
