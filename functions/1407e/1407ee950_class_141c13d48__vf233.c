/* class_141c13d48::vf233 @ 0x1407ee950
 * name: class_141c13d48::vf233 (vtable); C name class_141c13d48__vf233
 * 36 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee95b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c13d48 (slot 233, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 233 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 233 of 0x141c19050 vtable_141c19050 [code]
 *   slot 233 of 0x141c19850 vtable_141c19850 [code]
 *   slot 233 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf233(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h */

// 0x1407ee950 class_141c13d48__vf233 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141c13d48__vf233(struct class_141c13d48 *this, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = this->vt->vf57(this) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
