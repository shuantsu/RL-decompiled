/* sub_14058f720 @ 0x14058f720
 * 191 bytes, 22 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c05908 u"TMGS_FromTextureGroup"
 *   0x141c05938 u"TMGS_SimpleAverage"
 *   0x141c05960 u"TMGS_Sharpen0"
 *   0x141c05980 u"TMGS_Sharpen1"
 *   0x141c059a0 u"TMGS_Sharpen2"
 *   0x141c059c0 u"TMGS_Sharpen3"
 *   0x141c059e0 u"TMGS_Sharpen4"
 *   0x141c05a00 u"TMGS_Sharpen5"
 *   0x141c05a20 u"TMGS_Sharpen6"
 *   0x141c05a40 u"TMGS_Sharpen7"
 *   0x141c05a60 u"TMGS_Sharpen8"
 *   0x141c05a80 u"TMGS_Sharpen9"
 *   0x141c05aa0 u"TMGS_Sharpen10"
 *   0x141c05ac0 u"TMGS_NoMipmaps"
 *   0x141c05ae0 u"TMGS_LeaveExistingMips"
 *   0x141c05b10 u"TMGS_Blur1"
 *   (4 more)
 * interface:
 *   signature: i64@rax sub_14058f720(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14058f720 sub_14058f720 (191 bytes)
// likely: the result (heuristic)
uint64_t sub_14058f720(uint32_t a1)
{
    if (a1 > 19) {
        return (uint64_t)u"TMGS_FromTextureGroup";
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        break;
    case 1:
        return (uint64_t)u"TMGS_SimpleAverage";
    case 2:
        return (uint64_t)u"TMGS_Sharpen0";
    case 3:
        return (uint64_t)u"TMGS_Sharpen1";
    case 4:
        return (uint64_t)u"TMGS_Sharpen2";
    case 5:
        return (uint64_t)u"TMGS_Sharpen3";
    case 6:
        return (uint64_t)u"TMGS_Sharpen4";
    case 7:
        return (uint64_t)u"TMGS_Sharpen5";
    case 8:
        return (uint64_t)u"TMGS_Sharpen6";
    case 9:
        return (uint64_t)u"TMGS_Sharpen7";
    case 10:
        return (uint64_t)u"TMGS_Sharpen8";
    case 11:
        return (uint64_t)u"TMGS_Sharpen9";
    case 12:
        return (uint64_t)u"TMGS_Sharpen10";
    case 13:
        return (uint64_t)u"TMGS_NoMipmaps";
    case 14:
        return (uint64_t)u"TMGS_LeaveExistingMips";
    case 15:
        return (uint64_t)u"TMGS_Blur1";
    case 16:
        return (uint64_t)u"TMGS_Blur2";
    case 17:
        return (uint64_t)u"TMGS_Blur3";
    case 18:
        return (uint64_t)u"TMGS_Blur4";
    case 19:
        return (uint64_t)u"TMGS_Blur5";
    default:
        __unreachable();
    }
    return (uint64_t)u"TMGS_FromTextureGroup";
}
