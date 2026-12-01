/* class_141c51ec8::vf82 @ 0x140658ae0
 * name: class_141c51ec8::vf82 (vtable); C name class_141c51ec8__vf82
 * 124 bytes, 4 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c51ec8 (slot 82, overrides class_141c40e00::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c51ec8 vtable_141c51ec8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c51ec8__vf82(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8a9a8::vf81 at 0x1402f1952, through class_141a8a9a8::vf82
 */
struct class_141c51ec8; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32 */

// 0x140658ae0 class_141c51ec8__vf82 (124 bytes)
// likely: the result (heuristic)
__regs_t class_141c51ec8__vf82(struct class_141c51ec8 *this, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3;
    float v2, v4;
    int32_t v5;

    if (a4 != NULL) {
        v1 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v1;
        v2 = as_f32((v1 & 0x7fffff) | 0x3f800000);
    } else {
        v3 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v3;
        v2 = as_f32((v3 & 0x7fffff) | 0x3f800000);
    }
    v4 = this->f0x84_f32;
    v5 = f32_to_i32_trunc(v2);
    return __regs(/*rax*/ (uint32_t)v5, /*xmm0*/ (uint128_t)as_u32((this->f0x80_f32 - v4) * (v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5))) + v4));
}
