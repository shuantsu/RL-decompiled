/* sub_140750920 @ 0x140750920
 * 103 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422db804 g_1422db804 read 4
 *   0x1422db808 g_1422db808 read 4
 *   0x1422db80c g_1422db80c read 4
 *   0x1422db810 g_1422db810 read 4
 *   0x1422db814 g_1422db814 read 4
 *   0x1422db818 g_1422db818 read 4
 * interface:
 *   signature: i32@rax sub_140750920(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140750920 sub_140750920 (103 bytes)
// likely: the result (heuristic)
__regs_t sub_140750920(int32_t a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v3, v5;
    float v2, v4, v6;

    if (a1 <= *(int32_u *)&g_1422db808) {
        if (a1 <= *(int32_u *)&g_1422db810) {
            if (a1 <= *(int32_u *)&g_1422db818) {
                return __regs(/*rax*/ (uint32_t)a1, /*xmm0*/ xmm0);
            }
            v1 = v_sitof32x4((uint128_t)(uint32_t)a1);
            v2 = as_f32((uint32_t)v1) * *(float_u *)&g_1422db814;
            return __regs(/*rax*/ f32_to_i32_trunc(v2), /*xmm0*/ insert128(v1, as_u32(v2), 0, 32));
        }
    } else if (a1 <= *(int32_u *)&g_1422db810) {
        v3 = v_sitof32x4((uint128_t)(uint32_t)a1);
        v4 = as_f32((uint32_t)v3) * *(float_u *)&g_1422db804;
        return __regs(/*rax*/ f32_to_i32_trunc(v4), /*xmm0*/ insert128(v3, as_u32(v4), 0, 32));
    }
    if (a1 > *(int32_u *)&g_1422db818) {
        v1 = v_sitof32x4((uint128_t)(uint32_t)a1);
        v2 = as_f32((uint32_t)v1) * *(float_u *)&g_1422db814;
        return __regs(/*rax*/ f32_to_i32_trunc(v2), /*xmm0*/ insert128(v1, as_u32(v2), 0, 32));
    }
    v5 = v_sitof32x4((uint128_t)(uint32_t)a1);
    v6 = as_f32((uint32_t)v5) * *(float_u *)&g_1422db80c;
    return __regs(/*rax*/ f32_to_i32_trunc(v6), /*xmm0*/ insert128(v5, as_u32(v6), 0, 32));
}
