/* class_141c348f0::vf123 @ 0x1405f8b40
 * name: class_141c348f0::vf123 (vtable); C name class_141c348f0__vf123
 * 71 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f8b52 (indirect)
 *   0x1405f8b77 sub_1405faea0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c348f0 (slot 123, overrides sub_1405f7d70) [likely]
 * vtable slots:
 *   slot 123 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: i64@rax class_141c348f0__vf123(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x158_32 */

// 0x1405f8b40 class_141c348f0__vf123 (71 bytes)
// likely: the result (heuristic)
uint64_t class_141c348f0__vf123(struct class_141c348f0 *this, int32_t a2)
{
    int32_t v1;
    uint64_t v2;

    this->vt->vf125(this) /* likely */;
    v1 = a2 < 1 ? 0 : a2 - 1;
    if (v1 >= (int32_t)this->f0x158_32) {
        v2 = 0;
    } else {
        v2 = sub_1405faea0((void *)this + 336, (uint32_t)v1, 1, 1);
    }
    return v2;
}
