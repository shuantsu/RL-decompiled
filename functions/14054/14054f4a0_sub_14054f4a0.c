/* sub_14054f4a0 @ 0x14054f4a0
 * 83 bytes, 9 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141bece40 u"Vertex"
 *   0x141bece50 u"Hull"
 *   0x141bece60 u"Domain"
 *   0x141bece70 u"Geometry"
 *   0x141bece88 u"Pixel"
 *   0x141bece98 u"Compute"
 * globals:
 *   0x141becea8 g_141becea8 addr
 * interface:
 *   signature: i64@rax sub_14054f4a0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054f4a0 sub_14054f4a0 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_14054f4a0(uint32_t a1)
{
    if (a1 > 5) {
        return (uint64_t)&g_141becea8;
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return (uint64_t)u"Vertex";
    case 1:
        return (uint64_t)u"Hull";
    case 2:
        return (uint64_t)u"Domain";
    case 3:
        return (uint64_t)u"Pixel";
    case 4:
        return (uint64_t)u"Geometry";
    case 5:
        return (uint64_t)u"Compute";
    default:
        __unreachable();
    }
}
