/* class_141c3c118::vf17 @ 0x14008b1d0
 * name: class_141c3c118::vf17 (vtable); C name class_141c3c118__vf17
 * 81 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b1db (indirect)
 *   0x14008b1ec (indirect)
 *   0x14008b20f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 17, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 17 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 17 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf17(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b1d0 class_141c3c118__vf17 (81 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c118__vf17(struct class_141c3c118 *this)
{
    uint64_t v1;
    void *v2;
    uint8_t local_9[1];

    if (this->vt->vf41(this) /* likely */ == 0) {
        v1 = this->vt->vf21(this, local_9) /* likely */;
        return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    }
    v2 = (void *)this->vt->vf41(this) /* likely */;
    return VCALL(v2, 17)(v2) /* likely */;
}
