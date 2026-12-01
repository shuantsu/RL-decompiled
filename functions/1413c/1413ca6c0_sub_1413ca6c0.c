/* sub_1413ca6c0 @ 0x1413ca6c0
 * 227 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca6f3 cosf (import)
 *   0x1413ca6ff sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1413ca6c0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ca6c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca6c0_0) == 24, "");

// 0x1413ca6c0 sub_1413ca6c0 (227 bytes)
// likely: the result; parameter a4 (heuristic)
float sub_1413ca6c0(struct s_1413ca6c0_0 *a1, float a2, float a3, uint128_t a4)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7;

    v1 = cosf(a4) /* likely */;
    v2 = sinf(a4) /* likely */;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x0_f32;
    v5 = a1->f0x10_f32;
    v6 = a1->f0x14_f32;
    v7 = v6 * as_f32((uint32_t)v2);
    a1->f0x14_f32 = (v3 * as_f32((uint32_t)v2) + v6 * as_f32((uint32_t)v1)) * a3;
    a1->f0x4_f32 = (v3 * as_f32((uint32_t)v1) - v7) * a3;
    a1->f0x0_f32 = (v4 * as_f32((uint32_t)v1) - v5 * as_f32((uint32_t)v2)) * a2;
    a1->f0x10_f32 = (v4 * as_f32((uint32_t)v2) + v5 * as_f32((uint32_t)v1)) * a2;
    return v7;
}
