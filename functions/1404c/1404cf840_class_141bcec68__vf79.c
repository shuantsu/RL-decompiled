/* class_141bcec68::vf79 @ 0x1404cf840
 * name: class_141bcec68::vf79 (vtable); C name class_141bcec68__vf79
 * 106 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf864 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcec68 (slot 79, overrides class_141bce930::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcec68 vtable_141bcec68 [code]
 * interface:
 *   signature: i64@rax class_141bcec68__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcec68; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x138_64 */

// 0x1404cf840 class_141bcec68__vf79 (106 bytes)
// likely: the result (heuristic)
uint64_t class_141bcec68__vf79(struct class_141bcec68 *this, void *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0xc0_64;
    if (v1 != 0) {
        return VCALL(a2, 40)(a2, this->f0x138_64, v1) /* likely */;
    }
    v2 = (void *)(uint64_t)this->vt;
    v3 = ((struct class_141bcec68_vtbl *)v2)->vf101(this) /* likely */;
    return ((struct class_141bcec68_vtbl *)v2)->vf95(this, a2, v3) /* likely */;
}
