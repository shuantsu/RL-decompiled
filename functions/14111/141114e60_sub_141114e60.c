/* sub_141114e60 @ 0x141114e60
 * 442 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114f8f fmodf (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141114e60(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141114a60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141114e60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[260];
            uint64_t f0x104_64;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64; /* pointer */
            uint32_t f0x118_32;
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint8_t _pad_0x120[4];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114e60_0) == 300, "");

struct s_141114e60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114e60_1) == 40, "");

struct s_141114e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114e60_32) == 36, "");

// 0x141114e60 sub_141114e60 (442 bytes)
// likely: the result (heuristic)
struct s_141114e60_1 *sub_141114e60(struct s_141114e60_0 *a1, struct s_141114e60_1 *a2, uint128_t a3)
{
    uint32_t v1, v10, v12;
    struct s_141114e60_32 *v2;
    float v3, v5, v8;
    uint128_t v4, v6, v9, v11, v13, v16;
    int32_t v7, v17;
    int64_t v14;
    double v15;

    v1 = a1->f0x108_32;
    if (v1 != 0) {
        v2 = (struct s_141114e60_32 *)(v1 + a1->f0x110_64);
    } else {
        v2 = NULL;
    }
    v3 = as_f32((uint32_t)a3) * a1->f0x11c_f32 + a1->f0x124_f32;
    v4 = v2->f0x20_32 - 1;
    a2->f0x20_64 = 0;
    a2->f0x20_16 = 1;
    a2->f0x24_32 = 0;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x18_8 = 0;
    a2->f0x0_32 = a1->f0x124_32;
    a2->f0x8_32 = a1->f0x128_32;
    a2->f0xc_32 = a1->f0x118_32;
    a2->f0x20_64 = a1->f0x104_64;
    a1->f0x128_32 = a1->f0x118_32;
    v5 = as_f32((uint32_t)v_sitof32x4(v4));
    if (!(v3 > v5)) {
        a2->f0x4_f32 = v3;
        v6 = fmodf(0, 1.0f) /* likely */;
        v7 = f32_to_i32_trunc(as_f32((uint32_t)a3));
        if (!(as_f32((uint32_t)v6) > 0.5f)) {
            if (v7 == INT32_MIN) {
                v8 = as_f32((uint32_t)a3);
            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)), as_f32((uint32_t)a3))) {
                v8 = as_f32((uint32_t)a3);
            } else {
                v9 = v_shuffle32x4(a3, a3, 0, 4, 1, 5);
                v10 = v7 - ((uint32_t)(((uint8_t)((int128_t)v9 < 0) << 3) | (((uint8_t)((v9 >> 95) & 1) << 2) | (((uint8_t)((v9 >> 63) & 1) << 1) | ((v9 >> 31) & 1)))) & 1);
                v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v10));
            }
        } else if (v7 == INT32_MIN) {
            v8 = as_f32((uint32_t)a3);
        } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)), as_f32((uint32_t)a3))) {
            v8 = as_f32((uint32_t)a3);
        } else {
            v11 = v_shuffle32x4(a3, a3, 0, 4, 1, 5);
            v12 = v7 + (((uint32_t)(((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)))) & 1) ^ 1);
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v12));
        }
        a2->f0x10_f32 = v8;
        a2->f0x14_32 = v7;
        a1->f0x124_f32 = v3;
    } else {
        a2->f0x4_f32 = v5;
        a1->f0x124_32 = 0;
        v13 = v_fconvert32to64x2((uint64_t)as_u32((a2->f0x4_f32 - a2->f0x0_f32) / a1->f0x11c_f32));
        v14 = f64_to_i64_trunc(as_f64((uint64_t)v13));
        if (v14 == INT64_MIN || !f64_lessgreater((double)v14, as_f64((uint64_t)v13))) {
            v15 = as_f64((uint64_t)v13);
        } else {
            v16 = v_shuffle64x2(v13, v13, 0, 2);
            v15 = (double)(int64_t)(v14 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v16 < 0) << 1) | ((v16 >> 63) & 1)) & 1));
        }
        v17 = f64_to_i32_trunc(v15);
        a2->f0x18_8 = 1;
        a2->f0x14_32 = v17;
        a2->f0x10_32 = v_sitof32x4((uint128_t)(uint32_t)v17);
    }
    return a2;
}
