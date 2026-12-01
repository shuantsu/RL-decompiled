/* sub_1407953d0 @ 0x1407953d0
 * 802 bytes, 13 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1407953d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407953d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407953d0_3) == 12, "");

struct s_1407953d0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407953d0_2) == 12, "");

struct s_1407953d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407953d0_1) == 12, "");

struct s_1407953d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407953d0_32) == 12, "");

// 0x1407953d0 sub_1407953d0 (802 bytes)
// likely: the result (heuristic)
uint128_t sub_1407953d0(uint64_t a1, struct s_1407953d0_1 *a2, struct s_1407953d0_2 *a3, struct s_1407953d0_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v28, v29, v30, v31, v32;
    struct s_1407953d0_32 *v2;
    uint128_t v21, v27;

    v1 = as_f32(a6);
    v2 = (struct s_1407953d0_32 *)a5;
    v3 = a4->f0x4_f32;
    v4 = v2->f0x4_f32;
    v5 = a4->f0x8_f32;
    v6 = a4->f0x0_f32;
    v7 = v2->f0x8_f32;
    v8 = v2->f0x0_f32;
    if (!(0.0f >= v3 * v4 + v6 * v8 + v5 * v7)) {
        v9 = a3->f0x0_f32;
        v10 = a3->f0x4_f32;
        v11 = a3->f0x8_f32;
        v12 = v10 * v3 + v9 * v6 + v11 * v5;
        v13 = 1.0f - v1;
        v14 = (v9 - v12 * v6) * v13;
        a3->f0x0_f32 = v14;
        v15 = (v11 - v12 * v5) * v13;
        v16 = (v10 - v12 * v3) * v13;
        a3->f0x8_f32 = v15;
        a3->f0x4_f32 = v16;
        v17 = v14 * a2->f0x0_f32;
        if (!(0.0f >= v16 * a2->f0x4_f32 + v17 + v15 * a2->f0x8_f32)) {
            v18 = a4->f0x0_f32;
            v19 = a4->f0x4_f32;
            v20 = a4->f0x8_f32;
            if (!(0.0001f > as_f32(as_u32(v19 * v2->f0x4_f32 + v18 * v2->f0x0_f32 + v20 * v2->f0x8_f32 - 1.0f) & 0x7fffffff))) {
                v21 = 0x38d1b717;
            } else {
                a3->f0x0_f32 = v18 * 0.1f + v14;
                a3->f0x4_f32 = v19 * 0.1f + v16;
                a3->f0x8_f32 = v20 * 0.1f + v15;
                v21 = 0x3dcccccd;
            }
        } else {
            a3->f0x0_64 = 0;
            a3->f0x8_32 = 0;
            v21 = (uint128_t)as_u32(v17);
        }
    } else {
        v22 = v3 * v7 - v4 * v5;
        v23 = v4 * v6 - v3 * v8;
        v24 = v8 * v5 - v6 * v7;
        v25 = v24 * v24 + v22 * v22 + v23 * v23;
        if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
            if (!(1e-8f > v25)) {
                v26 = 1.0f / f32_sqrt(v25);
                v27 = insert128(0x3f800000, as_u32(v26 * v24), 0, 32);
                v22 = v26 * v22;
                v23 = v26 * v23;
            } else {
                v27 = 0;
                v22 = 0.0f;
                v23 = 0.0f;
            }
        } else {
            v27 = (uint128_t)as_u32(v24);
        }
        v28 = (as_f32((uint32_t)v27) * a3->f0x4_f32 + v22 * a3->f0x0_f32 + v23 * a3->f0x8_f32) * (1.0f - v1);
        v29 = v28 * v22;
        v30 = v28 * as_f32((uint32_t)v27);
        a3->f0x0_f32 = v29;
        v31 = v28 * v23;
        a3->f0x4_f32 = v30;
        a3->f0x8_f32 = v31;
        v32 = v29 * a2->f0x0_f32;
        if (!(0.0f > v30 * a2->f0x4_f32 + v32 + v31 * a2->f0x8_f32)) {
            v21 = insert128(v27, as_u32(v32), 0, 32);
        } else {
            a3->f0x0_f32 = v29 * -1.0f;
            a3->f0x4_f32 = v30 * -1.0f;
            a3->f0x8_f32 = v31 * -1.0f;
            v21 = 0xbf800000;
        }
    }
    return v21;
}
