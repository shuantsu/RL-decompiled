/* class_141ea2af0::vf87 @ 0x140ef8b80
 * name: class_141ea2af0::vf87 (vtable); C name class_141ea2af0__vf87
 * 1086 bytes, 17 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef8d11 sub_140f01220
 *   0x140ef8d87 sub_140f03450
 *   0x140ef8de5 sqrt (import)
 *   0x140ef8ec4 sub_140388610
 *   0x140ef8efc acosf (import)
 *   0x140ef8f36 sub_14038ce70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141ea2af0 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141ea2af0 vtable_141ea2af0 [code]
 * interface:
 *   signature: i64@rax class_141ea2af0__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2af0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x160_8, f0x190_32 */

struct s_140ef8b80_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ef8b80_2) == 12, "");

struct s_140ef8b80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_1) == 12, "");

struct s_140ef8b80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_3) == 12, "");

struct s_140ef8b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140ef8b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_32) == 1200, "");

struct s_140ef8b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140ef8b80_35 * */
    uint8_t _pad_0x448[952];
    uint64_t f0x800_64; /* struct s_140f01220_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_33) == 2056, "");

struct s_140f01220_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef8b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_34) == 16, "");

struct s_140ef8b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_35) == 608, "");

struct s_140ef8b80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_36) == 8, "");

struct s_140ef8b80_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8b80_37) == 12, "");

// 0x140ef8b80 class_141ea2af0__vf87 (1086 bytes)
// likely: the result (heuristic)
struct s_140ef8b80_1 *class_141ea2af0__vf87(struct class_141ea2af0 *this, struct s_140ef8b80_1 *a2, struct s_140ef8b80_2 *a3, struct s_140ef8b80_3 *a4)
{
    uint32_t v1, v2, v41;
    float v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29,
        v30, v31, v34, v35, v36, v39, v40;
    struct s_140ef8b80_33 *v7, *v23;
    struct s_140f01220_0 *v13;
    struct s_140ef8b80_34 *v15;
    struct s_140ef8b80_32 *v16, *v22;
    uint64_t v21;
    uint128_t v32;
    double v33;
    uint16_t v37;
    struct s_140ef8b80_37 *v38;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[16];

    if ((this->f0x160_8 & 1) != 0) {
        v1 = a4->f0x4_32;
        a4->f0x0_32 = a4->f0x0_32 ^ 0x80000000;
        v2 = a4->f0x8_32;
        a4->f0x4_32 = v1 ^ 0x80000000;
        a4->f0x8_32 = v2 ^ 0x80000000;
    }
    v3 = a4->f0x4_f32;
    v4 = a4->f0x0_f32;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x4_f32;
    v7 = *(ptr_u *)(this->f0x78_64 + 1192);
    v8 = a4->f0x8_f32 * 0.0f;
    v9 = v3 - v8;
    v10 = v8 - v4;
    v11 = v4 * 0.0f - v3 * 0.0f;
    if (!(0.0f > (v7->f0x94_f32 - v6) * v10 + (v7->f0x90_f32 - v5) * v9 + (v7->f0x98_f32 - a3->f0x8_f32) * v11)) {
        v12 = -1.0f;
    } else {
        v9 = as_f32(as_u32(v9) ^ 0x80000000);
        v10 = as_f32(as_u32(v10) ^ 0x80000000);
        v11 = as_f32(as_u32(v11) ^ 0x80000000);
        v12 = 1.0f;
    }
    v13 = (struct s_140f01220_0 *)v7->f0x800_64;
    v14 = this->f0x190_f32;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    local_c0 = 0;
    v15 = (struct s_140ef8b80_34 *)sub_140f01220(v13, local_b8, 1.0f, -1.0f, local_c8, local_d8);
    v16 = (struct s_140ef8b80_32 *)this->f0x78_64;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    v17 = f32_min_x86(v15->f0xc_f32, v14);
    v18 = v17 * v9 + v5;
    v19 = v17 * v10 + v6;
    *(float_u *)local_c8 = v18;
    *(float_u *)&local_c8[4] = v19;
    v20 = v17 * v11 + a3->f0x8_f32;
    local_c0 = as_u32(v20);
    v21 = sub_140f03450(v16, local_c8, v17 + *(float_u *)(*(uint64_u *)(v16->f0x4a8_64 + 1088) + 604), local_d8);
    v22 = (struct s_140ef8b80_32 *)this->f0x78_64;
    v23 = (struct s_140ef8b80_33 *)v22->f0x4a8_64;
    if ((uint32_t)v21 == 0) {
        v24 = v19 - v23->f0x94_f32;
        v25 = v18 - v23->f0x90_f32;
        v26 = v24 * v24 + v25 * v25;
        v27 = v17;
    } else {
        v28 = *(float_u *)local_d8 - v18;
        v29 = *(float_u *)&local_d8[4] - v19;
        v30 = as_f32(local_d0) - v20;
        v31 = v29 * v29 + v28 * v28 + v30 * v30;
        v32 = v_fconvert32to64x2((uint64_t)as_u32(v31));
        if (0.0 > as_f64((uint64_t)v32)) {
            v33 = as_f64((uint64_t)sqrt(v22, v32, v31) /* likely */);
        } else {
            v33 = as_f64((uint64_t)v_fsqrt64x2(v32));
        }
        v34 = f32_max_x86((float)v33 - *(float_u *)(v23->f0x440_64 + 604), 1.0f);
        v26 = 0.0f;
        v27 = v34;
        v20 = v11 * v34 + a3->f0x8_f32;
        v19 = v10 * v34 + a3->f0x4_f32;
        v18 = v9 * v34 + a3->f0x0_f32;
    }
    if (v26 > v27) {
        *(uint32_u *)local_d8 = 0;
        local_d0 = 0;
        v35 = v23->f0x94_f32 - v19;
        v36 = v23->f0x90_f32 - v18;
        local_c0 = as_u32(v23->f0x98_f32 - v20);
        *(float_u *)&local_c8[4] = v35;
        *(float_u *)local_c8 = v36;
        v37 = *(uint32_u *)(sub_140388610(local_c8, local_b8) + 4);
        *(uint32_u *)&local_d8[4] = f32_to_i32_trunc(as_f32((uint32_t)acosf(v37) /* likely */) * 10430.378f * v12 + v12 * 512.0f + (float)(int32_t)(v37 < 0x8000 ? (uint32_t)v37 : (uint32_t)((uint64_t)v37 - 0x10000)));
        v38 = (struct s_140ef8b80_37 *)sub_14038ce70(local_d8, local_b8);
        v39 = v27 * v38->f0x4_f32 + v19;
        v40 = v27 * v38->f0x8_f32 + v20;
        a3->f0x0_f32 = v27 * v38->f0x0_f32 + v18;
        a3->f0x4_f32 = v39;
        a3->f0x8_f32 = v40;
    }
    v41 = a3->f0x8_32;
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_32 = v41;
    return a2;
}
