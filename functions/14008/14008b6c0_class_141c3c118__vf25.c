/* class_141c3c118::vf25 @ 0x14008b6c0
 * name: class_141c3c118::vf25 (vtable); C name class_141c3c118__vf25
 * 75 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b6cb (indirect)
 *   0x14008b6dc (indirect)
 *   0x14008b6fa (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 25, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 25 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 25 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf25(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b6c0 class_141c3c118__vf25 (75 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c118__vf25(struct class_141c3c118 *this)
{
    uint64_t v1;
    void *v2;

    if (this->vt->vf41(this) /* likely */ == 0) {
        v1 = this->vt->vf24(this) /* likely */;
        return (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 != 0);
    }
    v2 = (void *)this->vt->vf41(this) /* likely */;
    return VCALL(v2, 25)(v2) /* likely */;
}
