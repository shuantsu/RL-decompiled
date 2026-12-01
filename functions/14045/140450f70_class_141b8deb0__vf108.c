/* class_141b8deb0::vf108 @ 0x140450f70
 * name: class_141b8deb0::vf108 (vtable); C name class_141b8deb0__vf108
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140450f89 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b8e5e0 u"UMaterialInterface::GetStaticComponentMaskParameterValue"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b8deb0 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141b8deb0 vtable_141b8deb0 [code]
 * interface:
 *   signature: i32@rax class_141b8deb0__vf108()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140450f70 class_141b8deb0__vf108 (37 bytes)
// likely: the result (heuristic)
int32_t class_141b8deb0__vf108(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UMaterialInterface::GetStaticComponentMaskParameterValue") /* likely */;
    return 0;
}
