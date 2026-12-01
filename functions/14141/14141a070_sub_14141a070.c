/* sub_14141a070 @ 0x14141a070
 * 108 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a091 floorf (import)
 *   0x14141a0a3 floorf (import)
 *   0x14141a0b5 ceilf (import)
 *   0x14141a0c7 ceilf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14141a070(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141a070_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a070_0) == 16, "");

// 0x14141a070 sub_14141a070 (108 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14141a070(struct s_14141a070_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2, v3;

    v1 = as_f32((uint32_t)a2) * 20.0f;
    a1->f0x0_32 = (uint32_t)floorf(a1->f0x0_f32 - v1) /* likely */;
    a1->f0x4_32 = (uint32_t)floorf(a1->f0x4_f32 - v1) /* likely */;
    v2 = ceilf(insert128(a2, as_u32(v1 + a1->f0x8_f32), 0, 32)) /* likely */;
    v3 = insert128(a2, as_u32(v1 + a1->f0xc_f32), 0, 32);
    a1->f0x8_32 = v2;
    a1->f0xc_32 = (uint32_t)ceilf(v3) /* likely */;
    return;
}
