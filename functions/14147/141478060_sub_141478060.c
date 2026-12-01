/* sub_141478060 @ 0x141478060
 * 136 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414780aa cosf (import)
 *   0x1414780c4 sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141478060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141478060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478060_0) == 77, "");

// 0x141478060 sub_141478060 (136 bytes)
// likely: the result (heuristic)
float sub_141478060(struct s_141478060_0 *a1)
{
    float v1, v2;

    a1->f0x10_64 = 0;
    a1->f0x24_64 = 0;
    a1->f0x18_64 = 0x3f800000;
    a1->f0x34_64 = 0x3f800000;
    a1->f0x40_32 = 128;
    a1->f0x4c_8 = 255;
    a1->f0x44_32 = 0x3f490fdb;
    a1->f0x48_32 = 0x40800000;
    v1 = as_f32((uint32_t)cosf(0.7853982f) /* likely */) * 4.0f;
    v2 = as_f32((uint32_t)sinf(0.7853982f) /* likely */) * 4.0f;
    a1->f0x2c_f32 = v1;
    a1->f0x30_f32 = v2;
    return v2;
}
