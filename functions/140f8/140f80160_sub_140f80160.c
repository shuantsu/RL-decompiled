/* sub_140f80160 @ 0x140f80160
 * 299 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f80195 memset (import)
 *   0x140f801c4 ceilf (import)
 *   0x140f801e1 ceilf (import)
 *   0x140f80261 ceilf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x142517ab0 g_142517ab0 arg
 *   0x142517ac0 g_142517ac0 write 4
 *   0x142517ac4 g_142517ac4 write 4
 *   0x142517ae0 g_142517ae0 write 4
 *   0x142517ae4 g_142517ae4 write 4
 *   0x142517ae8 g_142517ae8 write 4
 *   0x142517aec g_142517aec write 4
 *   0x142517af0 g_142517af0 write 4
 *   0x142517af4 g_142517af4 write 4
 *   0x142517af8 g_142517af8 write 4
 *   0x142517afc g_142517afc write 4
 *   0x142517b00 g_142517b00 write 4
 *   0x142517b04 g_142517b04 write 4
 *   0x142517b08 g_142517b08 write 4
 *   0x142517b54 g_142517b54 write 4
 * interface:
 *   signature: void sub_140f80160(f32 a0@xmm0, f32 a1@xmm1, v128 a2@xmm2 (likely), i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f80160 sub_140f80160 (299 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140f80160(float a1, float a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    float v1;
    uint32_t v2;
    int32_t v3;

    v1 = as_f32(a6);
    v2 = a5;
    memset(&g_142517ab0, 0, 92) /* likely */;
    *(float_u *)&g_142517ac0 = a1;
    *(float_u *)&g_142517ac4 = a2;
    *(uint32_u *)&g_142517ae0 = v2;
    *(uint32_u *)&g_142517ae4 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(a3, as_u32(as_f32((uint32_t)a3) / a2), 0, 32)) /* likely */));
    v3 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v1 / a2) /* likely */));
    *(uint32_u *)&g_142517aec = 0;
    *(uint32_u *)&g_142517af8 = 0;
    *(uint32_u *)&g_142517afc = 400;
    *(uint32_u *)&g_142517b00 = 6;
    *(uint32_u *)&g_142517ae8 = v3;
    *(uint32_u *)&g_142517af4 = 0x3fa66666;
    *(uint32_u *)&g_142517b04 = 0x44160000;
    *(uint32_u *)&g_142517af0 = f32_to_i32_trunc(1200.0f / a1);
    *(uint32_u *)&g_142517b08 = 0x3f800000;
    *(uint32_u *)&g_142517b54 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(0, 1.0f) /* likely */));
    return;
}
