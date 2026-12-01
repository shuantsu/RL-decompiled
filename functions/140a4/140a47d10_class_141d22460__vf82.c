/* class_141d22460::vf82 @ 0x140a47d10
 * name: class_141d22460::vf82 (vtable); C name class_141d22460__vf82
 * 48 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a47d25 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d22460 (slot 82, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 82 of 0x141d22460 vtable_141d22460 [code]
 *   slot 82 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: i32@rax class_141d22460__vf82(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22460; /* likely: a class, its layout is in types.h; fields used here: f0x118_8 */

// 0x140a47d10 class_141d22460__vf82 (48 bytes)
// likely: the result (heuristic)
int32_t class_141d22460__vf82(struct class_141d22460 *this)
{
    if ((this->f0x118_8 & 1) != 0) {
        if ((uint32_t)this->vt->vf81(this, 16) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
