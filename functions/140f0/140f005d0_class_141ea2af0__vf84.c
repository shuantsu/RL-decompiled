/* class_141ea2af0::vf84 @ 0x140f005d0
 * name: class_141ea2af0::vf84 (vtable); C name class_141ea2af0__vf84
 * 892 bytes, 9 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00700 sqrt (import)
 *   0x140f00803 sub_1403747c0
 *   0x140f008c8 sub_140f031e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ea2af0 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141ea2af0 vtable_141ea2af0 [code]
 * interface:
 *   signature: i64@rax class_141ea2af0__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea2af0::vf83 at 0x140f24cc9, through class_141ea2af0::vf84
 */
struct class_141ea2af0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x118_32, f0x118_64, f0x11c_32, f0x120_32, f0x124_64, f0x12c_32 */

struct s_140f005d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f005d0_1) == 12, "");

struct s_140f005d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1148];
    union { uint32_t f0x47c_32; float f0x47c_f32; };
    uint8_t _pad_0x480[40];
    uint64_t f0x4a8_64; /* struct s_140f005d0_33 * */
    uint8_t _pad_0x4b0[260];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f005d0_32) == 1472, "");

struct s_140f005d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140f005d0_34 * */
    uint8_t _pad_0x448[436];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f005d0_33) == 1544, "");

struct s_140f005d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f005d0_34) == 608, "");

// 0x140f005d0 class_141ea2af0__vf84 (892 bytes)
// likely: the result (heuristic)
struct s_140f005d0_1 *class_141ea2af0__vf84(struct class_141ea2af0 *this, struct s_140f005d0_1 *a2)
{
    struct s_140f005d0_32 *v1;
    struct s_140f005d0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint128_t v15;
    double v16;
    uint64_t v23;
    uint32_t v35;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;

    v1 = (struct s_140f005d0_32 *)this->f0x78_64;
    v2 = (struct s_140f005d0_33 *)v1->f0x4a8_64;
    v3 = v2->f0x90_f32 - this->f0x118_f32;
    v4 = v2->f0x94_f32 - this->f0x11c_f32;
    v5 = v2->f0x98_f32 - this->f0x120_f32;
    v6 = v1->f0x5bc_f32;
    v7 = v1->f0x5b4_f32;
    v8 = v1->f0x5b8_f32;
    v9 = v8 * v4 + v7 * v3 + v6 * v5;
    v10 = v5 - v9 * v6;
    v11 = v3 - v9 * v7;
    v12 = v4 - v9 * v8;
    v13 = v10 * v10;
    v14 = v12 * v12 + v11 * v11 + v13;
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = as_f64((uint64_t)sqrt(v15, v13, v14) /* likely */);
    } else {
        v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
    }
    v17 = this->f0x12c_f32;
    v18 = (float)v16;
    v19 = 1.0f / v18;
    v20 = v12 * v19;
    v21 = v10 * v19;
    v22 = v11 * v19;
    v23 = this->f0x124_64;
    *(uint64_u *)local_b8 = v23;
    v24 = *(float_u *)local_b8;
    v25 = v8 * as_f32((uint32_t)(v23 >> 32)) + v7 * v24 + v6 * v17;
    v26 = v24 - v25 * v7;
    v27 = v17 - v25 * v6;
    v28 = as_f32((uint32_t)(v23 >> 32)) - v25 * v8;
    v29 = v28 * v20 + v26 * v22 + v27 * v21;
    if (0.0f > v29) {
        v26 = v26 - v22 * v29;
        v28 = v28 - v20 * v29;
        v27 = v27 - v21 * v29;
        v29 = 0.0f;
    }
    local_c8 = 0x3f800000;
    local_c0 = 0;
    sub_1403747c0((void *)v2 + 1504, local_b8, &local_c8);
    v30 = v1->f0x47c_f32;
    v31 = f32_min_x86(f32_max_x86(v18 - *(float_u *)(v2->f0x440_64 + 604), 0.0f) / f32_max_x86(*(float_u *)&local_b8[4] * v2->f0x600_f32 + *(float_u *)local_b8 * v2->f0x5fc_f32 + as_f32(local_b0) * v2->f0x604_f32 + v29, 1.0f), 1.0f);
    v32 = v26 * v31 * v30 + this->f0x118_f32;
    v33 = v28 * v31 * v30 + this->f0x11c_f32;
    v34 = v27 * v31 * v30 + this->f0x120_f32;
    *(float_u *)local_b8 = v32;
    *(float_u *)&local_b8[4] = v33;
    local_b0 = as_u32(v34);
    if ((uint32_t)sub_140f031e0(v1, local_b8, 0) != 0) {
        v35 = this->f0x120_32;
        a2->f0x0_64 = this->f0x118_64;
        a2->f0x8_32 = v35;
    } else {
        a2->f0x0_f32 = v32;
        a2->f0x4_f32 = v33;
        a2->f0x8_f32 = v34;
    }
    return a2;
}
