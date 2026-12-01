/* sub_140555620 @ 0x140555620
 * 210 bytes, 18 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141beceb0 u"ES2"
 *   0x141beceb8 u"OpenGLES2"
 *   0x141beced0 u"DX9"
 *   0x141beced8 u"PC-D3D-SM3"
 *   0x141becef0 u"Xbox360"
 *   0x141becf00 u"PS3"
 *   0x141becf08 u"DX11"
 *   0x141becf18 u"PC-D3D-SM5"
 *   0x141becf30 u"OpenGL"
 *   0x141becf40 u"PC-OpenGL"
 *   0x141becf58 u"NGP"
 *   0x141becf60 u"WiiU"
 *   0x141becf70 u"Orbis"
 *   0x141becf80 u"Dingo"
 *   0x141becf90 u"NNX"
 *   0x141becf98 u"GDK"
 *   (2 more)
 * globals:
 *   0x1424f69d0 g_1424f69d0 read 4
 * interface:
 *   signature: i64@rax sub_140555620(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140555620 sub_140555620 (210 bytes)
// likely: the result (heuristic)
void *sub_140555620(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (a3 != 0 && *(uint32_u *)&g_1424f69d0 != 0) {
        return a2 != 0 ? (void *)u"ES2" : (void *)u"OpenGLES2";
    }
    if (a1 > 12) {
        return (void *)u"Unknown";
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return a2 != 0 ? (void *)u"DX9" : (void *)u"PC-D3D-SM3";
    case 1:
        return (void *)u"PS3";
    case 2:
        return (void *)u"Xbox360";
    case 3:
        break;
    case 4:
        return a2 != 0 ? (void *)u"DX11" : (void *)u"PC-D3D-SM5";
    case 5:
        return (void *)u"NGP";
    case 6:
        return a2 != 0 ? (void *)u"OpenGL" : (void *)u"PC-OpenGL";
    case 7:
        return (void *)u"WiiU";
    case 8:
        return (void *)u"Orbis";
    case 9:
        return (void *)u"Dingo";
    case 10:
        return (void *)u"NNX";
    case 11:
        return (void *)u"GDK";
    case 12:
        return (void *)u"XSX";
    default:
        __unreachable();
    }
    return (void *)u"Unknown";
}
