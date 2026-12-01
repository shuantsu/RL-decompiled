/* sub_140410820 @ 0x140410820
 * 199 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404108d0 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140410820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140410820_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410820_0) == 28, "");

struct s_140410820_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410820_1) == 24, "");

// 0x140410820 sub_140410820 (199 bytes)
// likely: the result (heuristic)
struct s_140410820_0 *sub_140410820(struct s_140410820_0 *a1, struct s_140410820_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;

    v1 = a2->f0x14_f32 - a2->f0x8_f32;
    v2 = (a2->f0x10_f32 - a2->f0x4_f32) * 0.5f;
    a1->f0xc_f32 = (a2->f0xc_f32 - a2->f0x0_f32) * 0.5f;
    v3 = v1 * 0.5f;
    a1->f0x10_f32 = v2;
    a1->f0x14_f32 = v3;
    v4 = a1->f0xc_f32;
    v5 = v2 + a2->f0x4_f32;
    v6 = v3 + a2->f0x8_f32;
    a1->f0x0_f32 = v4 + a2->f0x0_f32;
    a1->f0x4_f32 = v5;
    a1->f0x8_f32 = v6;
    v7 = a1->f0x10_f32;
    v8 = a1->f0x14_f32;
    v9 = v7 * v7 + v4 * v4 + v8 * v8;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
    if (0.0 > as_f64((uint64_t)v10)) {
        a1->f0x18_f32 = (float)as_f64((uint64_t)sqrt(v10, v9, v10, v6) /* likely */);
        return a1;
    }
    a1->f0x18_f32 = (float)as_f64((uint64_t)v_fsqrt64x2(v10));
    return a1;
}
