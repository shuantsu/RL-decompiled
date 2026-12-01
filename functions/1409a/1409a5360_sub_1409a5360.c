/* sub_1409a5360 @ 0x1409a5360
 * 401 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a542a sqrt (import)
 *   0x1409a5473 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a5360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a5360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409a5360_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[180];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[56];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5360_0) == 276, "");

struct s_1409a5360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5360_1) == 12, "");

// 0x1409a5360 sub_1409a5360 (401 bytes)
// likely: that there is no result (heuristic)
void sub_1409a5360(struct s_1409a5360_0 *a1, struct s_1409a5360_1 *a2)
{
    uint32_t v1, v3;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19;
    uint128_t v13, v15;
    double v14, v16;

    v1 = a1->f0xb4_32;
    if (((uint8_t)v1 & 4) == 0) {
        return;
    }
    v2 = a1->f0xf0_f32;
    v3 = v1 | 4;
    v4 = a1->f0xf4_f32 - a1->f0x10c_f32;
    v5 = a1->f0xf8_f32 - a1->f0x110_f32;
    v6 = a1->f0x100_f32;
    v7 = a1->f0xfc_f32;
    v8 = a1->f0x104_f32;
    v9 = a1->f0x108_f32;
    a1->f0xf0_64 = a2->f0x0_64;
    v10 = v2 - v9;
    v11 = v5 * v5;
    a1->f0xf8_32 = a2->f0x8_32;
    a1->f0xb4_32 = v3;
    v12 = v4 * v4 + v10 * v10 + v11;
    v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
    if (0.0 > as_f64((uint64_t)v13)) {
        v14 = as_f64((uint64_t)sqrt(v3, v11, v13, v12) /* likely */);
    } else {
        v14 = as_f64((uint64_t)v_fsqrt64x2(v13));
    }
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v6 * v6 + v7 * v7 + v8 * v8));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = as_f64((uint64_t)sqrt(v15) /* likely */);
    } else {
        v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
    }
    v17 = 1.0f / ((float)v14 / (float)v16);
    v18 = (a1->f0xf4_f32 - a1->f0x10c_f32) * v17;
    v19 = (a1->f0xf8_f32 - a1->f0x110_f32) * v17;
    a1->f0xfc_f32 = (a1->f0xf0_f32 - v9) * v17;
    a1->f0x100_f32 = v18;
    a1->f0x104_f32 = v19;
    return;
}
