/* sub_1408bc490 @ 0x1408bc490
 * 605 bytes, 18 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bc545 sqrt (import)
 *   0x1408bc56d sub_140382860
 *   0x1408bc657 asinf (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1408bc490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140382860_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408bc490_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc490_1) == 12, "");

struct s_1408bc490_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc490_0) == 12, "");

struct s_1408bc490_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408bc490_2) == 12, "");

// 0x1408bc490 sub_1408bc490 (605 bytes)
// likely: the result (heuristic)
float sub_1408bc490(struct s_1408bc490_0 *a1, struct s_1408bc490_1 *a2, struct s_1408bc490_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26;
    uint128_t v10, v13;
    double v11;
    uint32_t v17, v27;
    uint64_t v24;
    uint8_t local_48[16];

    v1 = a2->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x0_f32;
    v5 = v3 * a2->f0x8_f32 - v2 * a2->f0x4_f32;
    v6 = v4 * a2->f0x4_f32;
    v7 = v4 * a2->f0x8_f32;
    a3->f0x0_f32 = v5;
    v8 = v6 - v1 * v3;
    v9 = v1 * v2 - v7;
    a3->f0x4_f32 = v9;
    a3->f0x8_f32 = v8;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9 * v9 + v5 * v5 + v8 * v8));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = as_f64((uint64_t)sqrt(v10, v10, a3, v2) /* likely */);
    } else {
        v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
    }
    v12 = (float)v11;
    if (!(0.0001f > v12)) {
        if (-1.0f > v12) {
            v13 = 0xbf800000;
        } else {
            v13 = (uint128_t)as_u32(f32_min_x86(v12, 1.0f));
        }
        *(uint32_u *)a4 = (uint32_t)asinf(v13) /* likely */;
        v14 = 1.0f / v12;
        v15 = v14 * a3->f0x4_f32;
        v16 = v14 * a3->f0x8_f32;
        a3->f0x0_f32 = v14 * a3->f0x0_f32;
        a3->f0x4_f32 = v15;
        a3->f0x8_f32 = v16;
        if (!(0.0f > a1->f0x4_f32 * a2->f0x4_f32 + a1->f0x0_f32 * a2->f0x0_f32 + a1->f0x8_f32 * a2->f0x8_f32)) {
            v17 = 0;
        } else {
            v18 = 3.1415927f - *(float_u *)a4;
            *(float_u *)a4 = v18;
            v17 = as_u32(v18);
        }
    } else {
        sub_140382860(a1, a3, local_48);
        v19 = a3->f0x0_f32;
        v20 = a3->f0x4_f32;
        v21 = a3->f0x8_f32;
        v22 = v20 * v20 + v19 * v19 + v21 * v21;
        if (f32_unordered(v22, 1.0f) || f32_lessgreater(v22, 1.0f)) {
            if (!(1e-8f > v22)) {
                v23 = 1.0f / f32_sqrt(v22);
                v24 = v_shuffle32x4(insert128(0x3f800000, as_u32(v23 * v19), 0, 32), insert128(0x3f800000, as_u32(v23 * v20), 0, 32), 0, 4, 1, 5);
                v25 = v23 * v21;
            } else {
                v24 = 0;
                v25 = 0.0f;
            }
        } else {
            v24 = a3->f0x0_64;
            v25 = a3->f0x8_f32;
        }
        a3->f0x0_64 = v24;
        a3->f0x8_f32 = v25;
        v26 = a1->f0x0_f32 * a2->f0x0_f32;
        if (a1->f0x4_f32 * a2->f0x4_f32 + v26 + a1->f0x8_f32 * a2->f0x8_f32 > 0.0f) {
            v27 = 0;
        } else {
            v27 = 0x40490fdb;
        }
        *(uint32_u *)a4 = v27;
        v17 = as_u32(v26);
    }
    return as_f32(v17);
}
