/* sub_1410d1c70 @ 0x1410d1c70
 * 120 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d1ca3 powf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410d1c70(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a88a10_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d1c70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d1c70_0) == 28, "");

// 0x1410d1c70 sub_1410d1c70 (120 bytes)
// likely: the result (heuristic)
float sub_1410d1c70(struct s_1410d1c70_0 *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v2 = as_f32((uint32_t)powf(25.0f, insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.01f), 0, 32)) /* likely */) * 4.0f;
    a1->f0x14_32 = as_u32(a4);
    v3 = v2 - 3.0f;
    a1->f0xc_f32 = v3;
    if (v1 != 0) {
        a1->f0x8_32 = a3;
        a1->f0x10_f32 = v3;
        a1->f0x18_32 = as_u32(a4);
    }
    return v3;
}
