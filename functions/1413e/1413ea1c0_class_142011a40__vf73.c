/* class_142011a40::vf73 @ 0x1413ea1c0
 * name: class_142011a40::vf73 (vtable); C name class_142011a40__vf73
 * 56 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea1db (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 73, overrides class_142010a78::vf73) [likely]
 * vtable slots:
 *   slot 73 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf73(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf76 at 0x1413cd82c, through class_1420107d0::vf73 (vf73_Reserve)
 * virtual caller (likely): sub_1413d2540 at 0x1413d2543, through class_142010d80::vf73 (vf73_Reserve)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413ea1c0 class_142011a40__vf73 (56 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142011a40__vf73(struct class_142011a40 *this, uint64_t a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
    return VCALL(v3, 8)(v3, a2) /* likely */;
}
