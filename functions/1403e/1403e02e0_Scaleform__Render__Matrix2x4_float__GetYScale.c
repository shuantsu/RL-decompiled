/* float Scaleform::Render::Matrix2x4<float>::GetYScale(void) const @ 0x1403e02e0
 * name: ?GetYScale@?$Matrix2x4@M@Render@Scaleform@@QEBAMXZ (symbol); C name Scaleform__Render__Matrix2x4_float__GetYScale
 * 46 bytes, 3 blocks, 13 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sqrtf
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 Scaleform__Render__Matrix2x4_float__GetYScale(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e02e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e02e0_0) == 24, "");

// 0x1403e02e0 Scaleform__Render__Matrix2x4_float__GetYScale (46 bytes)
// likely: the result (heuristic)
uint128_t Scaleform__Render__Matrix2x4_float__GetYScale(struct s_1403e02e0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x14_f32;
    v2 = a1->f0x4_f32;
    v3 = v2 * v2 + v1 * v1;
    if (0.0f > v3) {
        return sqrtf(v3) /* likely */;
    }
    return (uint128_t)as_u32(f32_sqrt(v3));
}
