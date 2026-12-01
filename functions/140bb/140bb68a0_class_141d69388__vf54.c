/* class_141d69388::vf54 @ 0x140bb68a0
 * name: class_141d69388::vf54 (vtable); C name class_141d69388__vf54
 * 56 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb68c9 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d69310 u"%d Anims, Created From: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141d69388 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141d69388 vtable_141d69388 [code]
 * interface:
 *   signature: i64@rax class_141d69388__vf54(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb68a0 class_141d69388__vf54 (56 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d69388__vf54(uint64_t a1, struct s_140398300_0 *a2)
{
    uint64_t local_20;
    uint64_t local_18;

    local_20 = 0;
    local_18 = 0;
    sub_140398300(a2, u"%d Anims, Created From: %s", 0, &g_141a682c0) /* likely */;
    return a2;
}
