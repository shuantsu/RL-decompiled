/* sub_14040e2c0 @ 0x14040e2c0
 * 201 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040e36a sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14040e2c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040e2c0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e2c0_0) == 6, "");

struct s_14040e2c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e2c0_1) == 16, "");

// 0x14040e2c0 sub_14040e2c0 (201 bytes)
// likely: the result (heuristic)
float sub_14040e2c0(struct s_14040e2c0_0 *a1, struct s_14040e2c0_1 *a2)
{
    float v1, v3, v5, v6, v8, v9;
    uint128_t v2, v4, v7;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)a1->f0x0_16 - 0x7fff))) / 32767.0f;
    v2 = v_sitof32x4((uint128_t)((uint32_t)a1->f0x2_16 - 0x7fff));
    v3 = as_f32((uint32_t)v2) / 32767.0f;
    v4 = v_sitof32x4((uint128_t)((uint32_t)a1->f0x4_16 - 0x7fff));
    a2->f0x0_f32 = v1;
    v5 = as_f32((uint32_t)v4) / 32767.0f;
    a2->f0x4_f32 = v3;
    a2->f0x8_f32 = v5;
    v6 = 1.0f - v1 * v1 - v3 * v3 - v5 * v5;
    if (!(v6 > 0.0f)) {
        a2->f0xc_32 = 0;
        return 0.0f;
    }
    v7 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v6), 0, 32));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = (float)as_f64((uint64_t)sqrt(v7, v7, insert128(v4, as_u32(v5), 0, 32), insert128(v2, as_u32(v3), 0, 32)) /* likely */);
        a2->f0xc_f32 = v8;
        return v8;
    }
    v9 = (float)as_f64((uint64_t)v_fsqrt64x2(v7));
    a2->f0xc_f32 = v9;
    return v9;
}
