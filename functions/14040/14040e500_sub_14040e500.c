/* sub_14040e500 @ 0x14040e500
 * 258 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040e5e3 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14040e500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040e500_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e500_1) == 16, "");

struct s_14040e500_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e500_3) == 12, "");

struct s_14040e500_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e500_2) == 12, "");

// 0x14040e500 sub_14040e500 (258 bytes)
// likely: the result (heuristic)
float sub_14040e500(void *a1, struct s_14040e500_1 *a2, struct s_14040e500_2 *a3, struct s_14040e500_3 *a4)
{
    uint32_t v1;
    uint128_t v2, v4, v8;
    float v3, v5, v6, v7, v9, v10;

    v1 = *(uint32_u *)a1;
    v2 = v_sitof32x4((uint128_t)(((v1 >> 10) & 0x7ff) - 1023));
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v1 >> 21) - 1023))) / 1023.0f * a4->f0x0_f32 + a3->f0x0_f32;
    v4 = v_sitof32x4((uint128_t)((v1 & 0x3ff) - 511));
    v5 = as_f32((uint32_t)v2) / 1023.0f * a4->f0x4_f32 + a3->f0x4_f32;
    v6 = as_f32((uint32_t)v4) / 511.0f * a4->f0x8_f32 + a3->f0x8_f32;
    a2->f0x0_f32 = v3;
    a2->f0x4_f32 = v5;
    a2->f0x8_f32 = v6;
    v7 = 1.0f - v3 * v3 - v5 * v5 - v6 * v6;
    if (!(v7 > 0.0f)) {
        a2->f0xc_32 = 0;
        return 0.0f;
    }
    v8 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v7), 0, 32));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = (float)as_f64((uint64_t)sqrt(v8, v8, insert128(v4, as_u32(v6), 0, 32), insert128(v2, as_u32(v5), 0, 32)) /* likely */);
        a2->f0xc_f32 = v9;
        return v9;
    }
    v10 = (float)as_f64((uint64_t)v_fsqrt64x2(v8));
    a2->f0xc_f32 = v10;
    return v10;
}
