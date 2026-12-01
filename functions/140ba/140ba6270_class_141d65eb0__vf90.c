/* class_141d65eb0::vf90 @ 0x140ba6270
 * name: class_141d65eb0::vf90 (vtable); C name class_141d65eb0__vf90
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba6282 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d66190 u"This should never have been called with UPackageMapSeekFree!"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d65eb0 (slot 90, overrides sub_140371fc0) [likely]
 * vtable slots:
 *   slot 90 of 0x141d65eb0 vtable_141d65eb0 [code]
 * interface:
 *   signature: i32@rax class_141d65eb0__vf90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d65bd8::vf81 at 0x140bb1475, through class_141d65bd8::vf90
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fcd3, through class_141eefd30::vf90
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba6270 class_141d65eb0__vf90 (30 bytes)
// likely: the result (heuristic)
int32_t class_141d65eb0__vf90(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"This should never have been called with UPackageMapSeekFree!") /* likely */;
    return 0;
}
