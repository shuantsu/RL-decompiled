/* class_141d67090::vf9 @ 0x140b9ec50
 * name: class_141d67090::vf9 (vtable); C name class_141d67090__vf9
 * 70 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ec83 (indirect)
 * tail calls:
 *   sub_1403a7810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67090 (slot 9, overrides sub_1403a7810; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141d67090 vtable_141d67090 [code]
 *   slot 9 of 0x141d67378 vtable_141d67378 [code]
 *   slot 9 of 0x141d67630 vtable_141d67630 [code]
 *   slot 9 of 0x141d678e8 vtable_141d678e8 [code]
 *   slot 9 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: i64@rax class_141d67090__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140b9ec50 class_141d67090__vf9 (70 bytes)
// likely: the result (heuristic)
uint64_t class_141d67090__vf9(struct class_141d67090 *this)
{
    uint64_t v1;

    v1 = this->f0x10_64;
    if ((v1 & 0x2000000000000200) == 0) {
        this->f0x10_64 = v1 | 0x2000000000000000;
        this->vt->vf86(this) /* likely */;
    }
    return sub_1403a7810(this);
}
