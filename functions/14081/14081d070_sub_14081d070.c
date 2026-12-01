/* sub_14081d070 @ 0x14081d070
 * 266 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081d0f9 tanf (import)
 *   0x14081d116 tanf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14081d070(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081d070_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081d070_0) == 64, "");

// 0x14081d070 sub_14081d070 (266 bytes)
// likely: the result (heuristic)
struct s_14081d070_0 *sub_14081d070(struct s_14081d070_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v4, v6, v7, v8, v9;
    bool v5;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = v3 - v2;
    v5 = f32_unordered(v2, v3);
    if (v5 || f32_lessgreater(v2, v3)) {
        v6 = v3 / v4;
    } else {
        v6 = 0.999f;
    }
    if (v5) {
        v7 = v3 / v4;
    } else if (!f32_lessgreater(v2, v3)) {
        v7 = 0.999f;
    } else {
        v7 = v3 / v4;
    }
    v8 = a4 / as_f32((uint32_t)tanf(a2) /* likely */);
    a1->f0x4_64 = 0;
    a1->f0xc_64 = 0;
    a1->f0x0_f32 = v8;
    v9 = v1 / as_f32((uint32_t)tanf(a3) /* likely */);
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x2c_64 = 0x3f800000;
    a1->f0x34_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x28_f32 = v7;
    a1->f0x38_f32 = as_f32(as_u32(v2) ^ 0x80000000) * v6;
    a1->f0x14_f32 = v9;
    return a1;
}
