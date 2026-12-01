/* class_141d49ad0::vf108 @ 0x140b23b60
 * name: class_141d49ad0::vf108 (vtable); C name class_141d49ad0__vf108
 * 38 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23b79 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141d49e40 u"UParticleModuleLifetimeBase::GetLifetimeValue"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d49ad0 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141d49ad0 vtable_141d49ad0 [code]
 * interface:
 *   signature: void class_141d49ad0__vf108()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b23b60 class_141d49ad0__vf108 (38 bytes)
// likely: that there is no result (heuristic)
void class_141d49ad0__vf108(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UParticleModuleLifetimeBase::GetLifetimeValue") /* likely */;
    return;
}
