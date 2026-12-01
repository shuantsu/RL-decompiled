/* class_141c07340::vf90 @ 0x14058f400
 * name: class_141c07340::vf90 (vtable); C name class_141c07340__vf90
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058f419 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141c07688 u"UTexture::GetMaterialType"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c07340 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x141c07340 vtable_141c07340 [code]
 * interface:
 *   signature: i32@rax class_141c07340__vf90()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14058f400 class_141c07340__vf90 (40 bytes)
// likely: the result (heuristic)
int32_t class_141c07340__vf90(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UTexture::GetMaterialType") /* likely */;
    return 48;
}
