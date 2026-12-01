/* sub_140f06330 @ 0x140f06330
 * 187 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06370 sub_1403a9c70
 *   0x140f06383 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517508 g_142517508 read 8
 * interface:
 *   signature: f32@xmm0 sub_140f06330(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9e9c0; /* likely: a class, its layout is in types.h */

// 0x140f06330 sub_140f06330 (187 bytes)
// likely: the result (heuristic)
__regs_t sub_140f06330(struct class_141e9e9c0 *a1, uint32_t a2, float a3, float a4, uint32_t a5)
{
    uint64_t v1, v2;
    int32_t v3, v4;
    float v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_142517508;
    v2 = (uint64_t)a1->vt->vf67;
    shadow_1 = 0;
    ((fn_t)v2)(a1, sub_1403a9c70(a1, v1, 0), &shadow_1, 0) /* likely */;
    v3 = shadow_1 - 1;
    v4 = v3 > 0 ? v3 : 1;
    v5 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)a2)) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4));
    return __regs(/*rax*/ (uint32_t)v4, /*xmm0*/ (uint128_t)as_u32(((as_f32(a5) - a4) * v5 + a4 - a3) * v5 + a3));
}
