/* sub_14103c0d0 @ 0x14103c0d0
 * 147 bytes, 6 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 9, class_141f1d380 slot 9
 * vtable slots:
 *   slot 9 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 9 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: v128@xmm0 sub_14103c0d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x14103c0d0 sub_14103c0d0 (147 bytes)
// likely: the result (heuristic)
__regs_t sub_14103c0d0(struct class_141f1a150 *this)
{
    uint64_t rax; // = rax at entry
    float v1, v3, v4;
    uint32_t v2;

    v1 = *(float_u *)((void *)this - 140) * 0.05f;
    if (!(v1 >= -37.0f) || v1 > 37.0f) {
        return __regs(/*rax*/ rax, /*xmm0*/ 0);
    }
    if (f32_lessgreater(v1, 0.0f)) {
        v2 = f32_to_i64_trunc(v1 * 27866352.0f + 1065353200.0f);
        v3 = as_f32(v2 & 0xff800000);
        v4 = as_f32((v2 & 0x7fffff) + 0x3f800000);
        return __regs(/*rax*/ (uint64_t)as_u32(v3), /*xmm0*/ (uint128_t)as_u32(((v4 * 0.32518977f + 0.020805772f) * v4 + 0.65304345f) * v3));
    }
    return __regs(/*rax*/ rax, /*xmm0*/ 0x3f800000);
}
