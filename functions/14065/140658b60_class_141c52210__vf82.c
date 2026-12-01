/* class_141c52210::vf82 @ 0x140658b60
 * name: class_141c52210::vf82 (vtable); C name class_141c52210__vf82
 * 170 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658b8c sub_14036fb00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c52210 (slot 82, overrides class_141c40e00::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c52210 vtable_141c52210 [code]
 * interface:
 *   signature: f32@xmm0 class_141c52210__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8a9a8::vf81 at 0x1402f1952, through class_141a8a9a8::vf82
 */
struct class_141c52210; /* likely: a class, its layout is in types.h */

// 0x140658b60 class_141c52210__vf82 (170 bytes)
// likely: the result (heuristic)
__regs_t class_141c52210__vf82(struct class_141c52210 *this, uint128_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3;
    float v2;
    int32_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    *(uint64_u *)shadow_0 = 0;
    sub_14036fb00((void *)this + 128, &shadow_3, a2, shadow_0, 0);
    if (a4 != NULL) {
        v1 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v1;
        v2 = as_f32((v1 & 0x7fffff) | 0x3f800000);
    } else {
        v3 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v3;
        *(uint32_u *)shadow_0 = (v3 & 0x7fffff) | 0x3f800000;
        v2 = *(float_u *)shadow_0;
    }
    v4 = f32_to_i32_trunc(v2);
    return __regs(/*rax*/ (uint32_t)v4, /*xmm0*/ (uint128_t)as_u32((as_f32(shadow_3_4) - as_f32(shadow_3)) * (v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4))) + as_f32(shadow_3)));
}
