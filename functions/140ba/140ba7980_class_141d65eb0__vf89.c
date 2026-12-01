/* class_141d65eb0::vf89 @ 0x140ba7980
 * name: class_141d65eb0::vf89 (vtable); C name class_141d65eb0__vf89
 * 33 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba7992 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d66190 u"This should never have been called with UPackageMapSeekFree!"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d65eb0 (slot 89, overrides sub_140372d70) [likely]
 * vtable slots:
 *   slot 89 of 0x141d65eb0 vtable_141d65eb0 [code]
 * interface:
 *   signature: i32@rax class_141d65eb0__vf89()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140375230 at 0x140375237, through class_141b62698::vf89
 * virtual caller (likely): class_141d65bd8::vf81 at 0x140bb17c1, through class_141d65bd8::vf89
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc29e, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc2c9, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fae8, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fb0e, through class_141eefd30::vf89
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba7980 class_141d65eb0__vf89 (33 bytes)
// likely: the result (heuristic)
int32_t class_141d65eb0__vf89(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"This should never have been called with UPackageMapSeekFree!") /* likely */;
    return 0xffffffff;
}
