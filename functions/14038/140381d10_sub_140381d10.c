/* sub_140381d10 @ 0x140381d10
 * 852 bytes, 38 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140381d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140381d10_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381d10_3) == 12, "");

struct s_140381d10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140381d10_1) == 12, "");

struct s_140381d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381d10_0) == 24, "");

struct s_140381d10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381d10_2) == 12, "");

struct s_140381d10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381d10_32) == 12, "");

struct s_140381d10_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140381d10_33) == 12, "");

// 0x140381d10 sub_140381d10 (852 bytes)
// likely: the result (heuristic)
int32_t sub_140381d10(struct s_140381d10_0 *a1, struct s_140381d10_1 *a2, struct s_140381d10_2 *a3, struct s_140381d10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140381d10_33 *v1;
    struct s_140381d10_32 *v2;
    void *v3;
    float v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v25, v27, v28, v29,
        v30, v31, v32;
    uint64_t v6;
    uint128_t v7;
    uint32_t v20, v22, v24, v26;

    v1 = (struct s_140381d10_33 *)a5;
    v2 = (struct s_140381d10_32 *)a6;
    v3 = (void *)a7;
    v4 = a4->f0x0_f32;
    v5 = a4->f0x4_f32;
    v6 = a1->f0x10_64;
    v7 = *(uint128_u *)a1;
    v8 = v5 + as_f32((uint32_t)v6);
    v9 = as_f32((uint32_t)(v7 >> 32)) - v5;
    v10 = a2->f0x0_f32;
    v11 = as_f32((uint32_t)v7) - v4;
    v12 = a3->f0x0_f32 - v10;
    v13 = a2->f0x8_f32;
    v14 = as_f32((uint32_t)(v7 >> 64)) - a4->f0x8_f32;
    v15 = a3->f0x8_f32 - v13;
    v16 = v4 + as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7));
    v17 = a2->f0x4_f32;
    v18 = as_f32((uint32_t)(v6 >> 32)) + a4->f0x8_f32;
    v19 = a3->f0x4_f32 - v17;
    if (!(v11 > v10)) {
        if (!(v10 > v16)) {
            v20 = 1;
            v21 = 0.0f;
            v22 = 0x3f800000;
        } else {
            if (v12 >= 0.0f) {
                return 0;
            }
            v20 = 0;
            v21 = (v16 - v10) / v12;
            v22 = 0x3f800000;
        }
    } else {
        if (0.0f >= v12) {
            return 0;
        }
        v20 = 0;
        v21 = (v11 - v10) / v12;
        v22 = 0xbf800000;
    }
    if (!(v9 > v17)) {
        if (!(v17 > v8)) {
            v23 = 0.0f;
            v24 = 0x3f800000;
        } else {
            if (v19 >= 0.0f) {
                return 0;
            }
            v20 = 0;
            v23 = (v8 - v17) / v19;
            v24 = 0x3f800000;
        }
    } else {
        if (0.0f >= v19) {
            return 0;
        }
        v20 = 0;
        v23 = (v9 - v17) / v19;
        v24 = 0xbf800000;
    }
    if (!(v14 > v13)) {
        if (!(v13 > v18)) {
            if (v20 != 0) {
                v1->f0x0_64 = a2->f0x0_64;
                v1->f0x8_32 = a2->f0x8_32;
                v2->f0x0_64 = 0;
                v2->f0x8_32 = 0x3f800000;
                *(uint32_u *)v3 = 0;
                return 1;
            }
            v25 = 0.0f;
            v26 = 0x3f800000;
        } else {
            if (v15 >= 0.0f) {
                return 0;
            }
            v27 = v18;
            v26 = 0x3f800000;
            v25 = (v27 - v13) / v15;
        }
    } else {
        if (0.0f >= v15) {
            return 0;
        }
        v28 = v14;
        v26 = 0xbf800000;
        v25 = (v28 - v13) / v15;
    }
    if (!(v23 > v25)) {
        v23 = v25;
        v24 = 0;
    } else {
        v26 = 0;
    }
    *(float_u *)v3 = v23;
    v2->f0x0_32 = 0;
    v2->f0x4_32 = v24;
    v2->f0x8_32 = v26;
    if (v21 > *(float_u *)v3) {
        *(float_u *)v3 = v21;
        v2->f0x0_32 = v22;
        v2->f0x4_64 = 0;
    }
    v29 = *(float_u *)v3;
    if (!(v29 >= 0.0f)) {
        return 0;
    }
    if (!(1.0f >= v29)) {
        return 0;
    }
    v30 = v12 * v29 + a2->f0x0_f32;
    v31 = v19 * v29 + a2->f0x4_f32;
    v32 = v15 * v29 + a2->f0x8_f32;
    v1->f0x0_f32 = v30;
    v1->f0x4_f32 = v31;
    v1->f0x8_f32 = v32;
    if (!(v30 > v11 - 0.1f) || !(v16 + 0.1f > v30) || !(v31 > v9 - 0.1f) || !(v8 + 0.1f > v31) || !(v32 > v14 - 0.1f)) {
        return 0;
    }
    return (uint32_t)(v18 + 0.1f > v32);
}
