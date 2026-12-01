/* class_141ea0bf0::vf78 @ 0x140f13350
 * name: class_141ea0bf0::vf78 (vtable); C name class_141ea0bf0__vf78
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1335d class_141ea0920::vf78
 *   0x140f13379 sub_1403a9c70
 *   0x140f1338a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516c98 g_142516c98 read 8
 * class: class_141ea0bf0 (slot 78, overrides class_141ea0920::vf78; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141ea0bf0 vtable_141ea0bf0 [code]
 *   slot 78 of 0x141ea0e80 vtable_141ea0e80 [code]
 *   slot 78 of 0x141ea1110 vtable_141ea1110 [code]
 *   slot 78 of 0x141ea13a0 vtable_141ea13a0 [code]
 *   slot 78 of 0x141ea1638 vtable_141ea1638 [code]
 *   slot 78 of 0x141ea18d0 vtable_141ea18d0 [code]
 *   slot 78 of 0x141ea1b70 vtable_141ea1b70 [code]
 * interface:
 *   signature: void class_141ea0bf0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x84_32 */

// 0x140f13350 class_141ea0bf0__vf78 (78 bytes)
// likely: that there is no result (heuristic)
void class_141ea0bf0__vf78(struct class_141ea0bf0 *this, uint64_t a2)
{
    uint64_t v1;

    class_141ea0920__vf78((struct class_141ea0920 *)this, a2);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516c98, 0), 0, 0) /* likely */;
    this->f0x84_32 = this->f0x84_32 | 2;
    return;
}
