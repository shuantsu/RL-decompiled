/* class_141d42a58::vf78 @ 0x140af86c0
 * name: class_141d42a58::vf78 (vtable); C name class_141d42a58__vf78
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af86d2 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d40450 u"UParticleEmitter::CreateInstance is pure virtual"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d42a58 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d42a58 vtable_141d42a58 [code]
 * interface:
 *   signature: i32@rax class_141d42a58__vf78()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140af86c0 class_141d42a58__vf78 (30 bytes)
// likely: the result (heuristic)
int32_t class_141d42a58__vf78(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"UParticleEmitter::CreateInstance is pure virtual") /* likely */;
    return 0;
}
