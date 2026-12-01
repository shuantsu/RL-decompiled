/* sub_141757720 @ 0x141757720
 * 165 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141757744 tanf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141757720(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757720_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757720_0) == 64, "");

// 0x141757720 sub_141757720 (165 bytes)
// likely: the result (heuristic)
struct s_141757720_0 *sub_141757720(struct s_141757720_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v4, v5;
    uint128_t v2, v3;

    v1 = as_f32(a5);
    v2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.5f), 0, 32);
    v3 = tanf(v2) /* likely */;
    a1->f0x4_64 = 0;
    v4 = 1.0f / as_f32((uint32_t)v3);
    a1->f0xc_64 = 0;
    a1->f0x0_f32 = v4 / a3;
    a1->f0x14_f32 = v4;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x2c_32 = 0xbf800000;
    v5 = 1.0f / (a4 - v1);
    a1->f0x28_f32 = v5 * v1;
    a1->f0x38_f32 = a4 * v1 * v5;
    a1->f0x30_64 = 0;
    a1->f0x3c_32 = 0;
    return a1;
}
