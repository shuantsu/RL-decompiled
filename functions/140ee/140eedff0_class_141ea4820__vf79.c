/* class_141ea4820::vf79 @ 0x140eedff0
 * name: class_141ea4820::vf79 (vtable); C name class_141ea4820__vf79
 * 85 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee002 class_141ea4598::vf79
 *   0x140eee020 sub_1403a9c70
 *   0x140eee031 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516fd8 g_142516fd8 read 8
 * class: class_141ea4820 (slot 79, overrides class_141ea4598::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea4820 vtable_141ea4820 [code]
 * interface:
 *   signature: i32@rax class_141ea4820__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4820; /* likely: a class, its layout is in types.h */

// 0x140eedff0 class_141ea4820__vf79 (85 bytes)
// likely: the result (heuristic)
int32_t class_141ea4820__vf79(struct class_141ea4820 *this)
{
    uint64_t v1, v2;

    v1 = class_141ea4598__vf79((struct class_141ea4598 *)this);
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516fd8, 0), 0, 0) /* likely */;
    return v1;
}
