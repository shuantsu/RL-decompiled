/* class_142011a40::vf90 @ 0x1413e9f90
 * name: class_142011a40::vf90 (vtable); C name class_142011a40__vf90
 * 134 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e9fc4 (indirect)
 *   0x1413e9ff1 (indirect)
 * tail calls:
 *   class_142010d80::vf90
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 90, overrides class_142010d80::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0x141_8 */

// 0x1413e9f90 class_142011a40__vf90 (134 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf90(struct class_142011a40 *this, uint64_t a2)
{
    uint8_t v1, v2, v5;
    void *v3, *v4, *v6, *v7;

    if ((uint32_t)a2 == 1) {
        return class_142010d80__vf90((struct class_142010d80 *)this, a2) /* likely */;
    }
    v1 = this->f0x141_8;
    if (v1 == 0) {
        v2 = this->f0x6d_8;
        if (v2 != 0) {
            v3 = (void *)this + ((uint64_t)v2 << 2);
            v4 = (void *)VCALL(v3, 2)(v3, v2) /* likely */;
            return VCALL(v4, 20)(v4, (uint32_t)a2) /* likely */;
        }
    }
    if (v1 != 2) {
        return v1 == 1;
    }
    v5 = this->f0x6d_8;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)this + ((uint64_t)v5 << 2);
    v7 = (void *)VCALL(v6, 1)(v6) /* likely */;
    return VCALL(v7, 12)(v7) /* likely */;
}
