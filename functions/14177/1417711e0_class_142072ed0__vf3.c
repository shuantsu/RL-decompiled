/* class_142072ed0::vf3 @ 0x1417711e0
 * name: class_142072ed0::vf3 (vtable); C name class_142072ed0__vf3
 * 58 bytes, 7 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417711f7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072ed0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142072ed0 vtable_142072ed0 [code]
 * interface:
 *   signature: i64@rax class_142072ed0__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072ed0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x40_64 */

// 0x1417711e0 class_142072ed0__vf3 (58 bytes)
// likely: the result (heuristic)
uint64_t class_142072ed0__vf3(struct class_142072ed0 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 7)(v1) /* likely */;
    }
    if (this->f0x40_64 != 0) {
        v2 = (uint32_t)(v2 + ((uint64_t)this->f0x38_32 << 2));
    }
    if (this->f0x30_64 != 0) {
        v2 = (uint32_t)(v2 + ((uint64_t)this->f0x28_32 << 2));
    }
    return v2;
}
