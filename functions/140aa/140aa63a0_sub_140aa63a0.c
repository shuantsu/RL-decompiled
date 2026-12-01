/* sub_140aa63a0 @ 0x140aa63a0
 * 174 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa6400 powf (import)
 *   0x140aa641e powf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3f70 g_1422c3f70 read 4
 * interface:
 *   signature: v128@xmm0 sub_140aa63a0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140aa63a0 sub_140aa63a0 (174 bytes)
// likely: the result (heuristic)
uint128_t sub_140aa63a0(int32_t a1, int32_t a2, int32_t a3)
{
    uint128_t v1, v4, v5;
    int32_t v2;
    float v3;

    if (a1 > a2) {
        return 0x3f800000;
    }
    if (a1 <= a3) {
        v1 = 0;
    } else {
        v2 = a2 - a3;
        v3 = 1.0f / (float)v2;
        v4 = powf(insert128(0x3f800000, as_u32(v3), 0, 32), (uint32_t)v2) /* likely */;
        v5 = powf((float)(a1 - a3) * v3, *(uint32_u *)&g_1422c3f70) /* likely */;
        v1 = insert128(v5, as_u32((as_f32((uint32_t)v5) - as_f32((uint32_t)v4)) / (1.0f - as_f32((uint32_t)v4))), 0, 32);
    }
    return v1;
}
