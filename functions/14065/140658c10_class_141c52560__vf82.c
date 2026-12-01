/* class_141c52560::vf82 @ 0x140658c10
 * name: class_141c52560::vf82 (vtable); C name class_141c52560__vf82
 * 370 bytes, 12 blocks, 83 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c52560 (slot 82, overrides class_141c40e00::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c52560 vtable_141c52560 [code]
 * interface:
 *   signature: f32@xmm0 class_141c52560__vf82(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8a9a8::vf81 at 0x1402f1952, through class_141a8a9a8::vf82
 */
struct class_141c52560; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32 */

// 0x140658c10 class_141c52560__vf82 (370 bytes)
// likely: the result (heuristic)
__regs_t class_141c52560__vf82(struct class_141c52560 *this, uint64_t a2, uint64_t a3, void *a4)
{
    bool v1;
    uint32_t v2, v4, v5, v7, v9, v12, v14;
    float v3, v6, v8, v10, v13, v15;
    int32_t v11, v16;

    v1 = a4 != NULL;
    if (v1) {
        v2 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v2;
        v3 = as_f32((v2 & 0x7fffff) | 0x3f800000);
        v4 = *(uint32_u *)&g_1423b0cec;
    } else {
        v5 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v5;
        v3 = as_f32((v5 & 0x7fffff) | 0x3f800000);
        v4 = v5;
    }
    v6 = v3 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v3)));
    if ((f32_to_i32_nearest(v6 + v6 + 0.5f) & 0xfffffffe) != 0) {
        if (v1) {
            v7 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)a4 = v7;
            v8 = as_f32((v7 & 0x7fffff) | 0x3f800000);
        } else {
            v9 = v4 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v9;
            v8 = as_f32((v9 & 0x7fffff) | 0x3f800000);
        }
        v10 = this->f0x88_f32;
        v11 = f32_to_i32_trunc(v8);
        return __regs(/*rax*/ (uint32_t)v11, /*xmm0*/ (uint128_t)as_u32((this->f0x8c_f32 - v10) * (v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11))) + v10));
    }
    if (v1) {
        v12 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v12;
        v13 = as_f32((v12 & 0x7fffff) | 0x3f800000);
    } else {
        v14 = v4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v14;
        v13 = as_f32((v14 & 0x7fffff) | 0x3f800000);
    }
    v15 = this->f0x80_f32;
    v16 = f32_to_i32_trunc(v13);
    return __regs(/*rax*/ (uint32_t)v16, /*xmm0*/ (uint128_t)as_u32((this->f0x84_f32 - v15) * (v13 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16))) + v15));
}
