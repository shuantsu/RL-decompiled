/* sub_140386530 @ 0x140386530
 * 514 bytes, 10 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403866ff sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140386530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037be70_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140386530_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386530_0) == 12, "");

struct s_140386530_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140386530_2) == 12, "");

struct s_140386530_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140386530_1) == 12, "");

struct s_140386530_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140386530_3) == 12, "");

// 0x140386530 sub_140386530 (514 bytes)
// likely: the result (heuristic)
float sub_140386530(struct s_140386530_0 *a1, struct s_140386530_1 *a2, struct s_140386530_2 *a3, struct s_140386530_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24,
        v25, v26, v27;
    uint128_t v20, v21, v22, v28;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x0_f32 - v1;
    v3 = a2->f0x4_f32;
    v4 = a3->f0x0_f32 - v1;
    v5 = a1->f0x4_f32 - v3;
    v6 = a2->f0x8_f32;
    v7 = a3->f0x4_f32 - v3;
    v8 = a1->f0x8_f32 - v6;
    v9 = a3->f0x8_f32 - v6;
    v10 = v5 * v7 + v2 * v4 + v8 * v9;
    if (!(0.0f >= v10)) {
        v11 = v4 * v4 + v7 * v7 + v9 * v9;
        if (!(v10 >= v11)) {
            v12 = v10 / v11;
            v13 = v12 * v4 + v1;
            v14 = v12 * v7 + v3;
            v15 = v12 * v9 + v6;
            a4->f0x0_f32 = v13;
            a4->f0x4_f32 = v14;
            a4->f0x8_f32 = v15;
            v16 = a1->f0x0_f32 - v13;
            v17 = a1->f0x4_f32 - v14;
            v18 = a1->f0x8_f32 - v15;
            v19 = v17 * v17 + v16 * v16 + v18 * v18;
            v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
            if (!(0.0 > as_f64((uint64_t)v20))) {
                return (float)as_f64((uint64_t)v_fsqrt64x2(v20));
            }
            v21 = (uint128_t)as_u32(v19);
            v22 = (uint128_t)as_u32(v15);
        } else {
            a4->f0x0_64 = a3->f0x0_64;
            a4->f0x8_32 = a3->f0x8_32;
            v23 = a1->f0x4_f32 - a3->f0x4_f32;
            v24 = a1->f0x0_f32 - a3->f0x0_f32;
            v25 = a1->f0x8_f32 - a3->f0x8_f32;
            v26 = v23 * v23 + v24 * v24 + v25 * v25;
            v20 = v_fconvert32to64x2((uint64_t)as_u32(v26));
            if (!(0.0 > as_f64((uint64_t)v20))) {
                return (float)as_f64((uint64_t)v_fsqrt64x2(v20));
            }
            v21 = (uint128_t)as_u32(v26);
            v22 = (uint128_t)as_u32(v10);
        }
    } else {
        a4->f0x0_64 = a2->f0x0_64;
        a4->f0x8_32 = a2->f0x8_32;
        v27 = v2 * v2 + v5 * v5 + v8 * v8;
        v20 = v_fconvert32to64x2((uint64_t)as_u32(v27));
        if (!(0.0 > as_f64((uint64_t)v20))) {
            return (float)as_f64((uint64_t)v_fsqrt64x2(v20));
        }
        v21 = (uint128_t)as_u32(v27);
        v22 = (uint128_t)as_u32(v10);
    }
    v28 = sqrt(v20, v20, v21, v22) /* likely */;
    return (float)as_f64((uint64_t)v28);
}
