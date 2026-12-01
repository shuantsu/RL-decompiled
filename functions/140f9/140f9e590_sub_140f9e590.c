/* sub_140f9e590 @ 0x140f9e590
 * 291 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9e5eb powf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x14238f020 g_14238f020 read|write 4
 *   0x14238fe88 g_14238fe88 write 4
 *   0x14238fe8c g_14238fe8c write 4
 * interface:
 *   signature: i32@rax sub_140f9e590(v128 a0@xmm0, i32 a1@rdx)  [parameters at least these (a call without a summary may also read rcx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9e590 sub_140f9e590 (291 bytes)
// likely: the result (heuristic)
int32_t sub_140f9e590(uint128_t a1, int32_t a2)
{
    float v1, v3, v5;
    uint128_t v2;
    uint32_t v4;

    if (!(as_f32((uint32_t)a1) >= -96.3f)) {
        return 31;
    }
    if (as_f32((uint32_t)a1) > 0.0f) {
        return 31;
    }
    if (a2 > *(int32_u *)&g_14238f020) {
        return 1;
    }
    v1 = as_f32((uint32_t)a1) * 0.05f;
    *(uint32_u *)&g_14238f020 = a2;
    v2 = powf(10.0f, insert128(a1, as_u32(v1), 0, 32)) /* likely */;
    if (!(v1 >= -37.0f) || v1 > 37.0f) {
        v3 = 0.0f;
    } else if (f32_lessgreater(v1, 0.0f)) {
        v4 = f32_to_i64_trunc(v1 * 27866352.0f + 1065353200.0f);
        v5 = as_f32((v4 & 0x7fffff) + 0x3f800000);
        v3 = ((v5 * 0.32518977f + 0.020805772f) * v5 + 0.65304345f) * as_f32(v4 & 0xff800000);
    } else {
        v3 = 1.0f;
    }
    *(uint32_u *)&g_14238fe8c = a1;
    *(float_u *)&g_14238fe88 = f32_max_x86(v3, as_f32((uint32_t)v2));
    return 1;
}
