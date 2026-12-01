/* class_141bcd350::vf79 @ 0x1404cf810
 * name: class_141bcd350::vf79 (vtable); C name class_141bcd350__vf79
 * 48 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141bb0a30 u"Requires valid texture"
 * class: class_141bcd350 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcd350 vtable_141bcd350 [code]
 * interface:
 *   signature: i64@rax class_141bcd350__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcd350; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

// 0x1404cf810 class_141bcd350__vf79 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141bcd350__vf79(struct class_141bcd350 *this, void *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1;

    v1 = this->f0xc0_64;
    if (v1 != 0) {
        return VCALL(a2, 39)(a2, v1, r8) /* likely */;
    }
    return this->vt->vf95(this, a2, u"Requires valid texture") /* likely */;
}
