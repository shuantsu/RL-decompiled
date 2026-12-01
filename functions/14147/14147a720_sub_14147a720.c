/* sub_14147a720 @ 0x14147a720
 * 601 bytes, 20 blocks, 117 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14147a720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147a720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a720_1) == 16, "");

struct s_14147a720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14147a720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a720_32) == 152, "");

struct s_14147a720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[8];
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[8];
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a720_33) == 301, "");

// 0x14147a720 sub_14147a720 (601 bytes)
// likely: the result (heuristic)
uint64_t sub_14147a720(uint64_t a1, struct s_14147a720_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v11;
    struct s_14147a720_33 *v2;
    float v3, v4, v6, v7, v8, v9;
    uint128_t v12;

    v1 = a1 & 0xfffffffffffff000;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)(a1 - v1 - 56) / 56) << 3) + 40) + 144);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xf0_f32;
    if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
        v4 = v2->f0xf4_f32;
        if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
            v5 = 0;
            goto L_b7;
        }
    }
    if (a3 == 0) {
        v5 = 0;
    } else {
        a2->f0x0_32 = 2;
        a2->f0x4_f32 = v2->f0xf0_f32 * 0.05f;
        a2->f0x8_f32 = v2->f0xf4_f32 * 0.05f;
        a2->f0xc_f32 = v2->f0xf8_f32 * 100.0f;
        v5 = 1;
    }
L_b7:
    v6 = v2->f0x104_f32;
    if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
        v7 = v2->f0x108_f32;
        if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
            return v5;
        }
    }
    if (v5 >= a3) {
        return v5;
    }
    v8 = v2->f0x124_f32;
    if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
        v9 = v2->f0x128_f32;
        if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
            v10 = (v5 << 5) + (uint64_t)a2;
            *(uint32_u *)v10 = 3;
            *(uint8_t *)(v10 + 20) = v2->f0x120_8;
            *(float_u *)(v10 + 4) = v2->f0x104_f32 * 0.05f;
            *(float_u *)(v10 + 8) = v2->f0x108_f32 * 0.05f;
            *(float_u *)(v10 + 12) = v2->f0x114_f32 * 100.0f;
            *(uint32_u *)(v10 + 16) = ((uint32_t)v2->f0x12c_8 << 24) | (v2->f0x118_32 & 0xffffff);
            return v5 + 1;
        }
    }
    v11 = (v5 << 5) + (uint64_t)a2;
    *(uint32_u *)v11 = 1;
    *(uint8_t *)(v11 + 20) = v2->f0x120_8;
    *(float_u *)(v11 + 4) = v2->f0x104_f32 * 0.05f;
    *(float_u *)(v11 + 8) = v2->f0x108_f32 * 0.05f;
    *(float_u *)(v11 + 12) = v2->f0x114_f32 * 100.0f;
    *(uint32_u *)(v11 + 16) = ((uint32_t)v2->f0x12c_8 << 24) | (v2->f0x118_32 & 0xffffff);
    v12 = v_fconvert32to64x2((uint64_t)v2->f0x124_32);
    *(uint32_u *)(v11 + 24) = v_fconvert64to32x2(insert128(v12, as_u64(as_f64((uint64_t)v12) * 180.0 / 3.141592653589793), 0, 64));
    *(float_u *)(v11 + 28) = v2->f0x128_f32 * 0.05f;
    return v5 + 1;
}
