/* class_141e48388::vf5 @ 0x140dd9860
 * name: class_141e48388::vf5 (vtable); C name class_141e48388__vf5
 * 101 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9899 (indirect)
 *   0x140dd98ac (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e47d30 u"Stop"
 * class: class_141e48388 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141e48388 vtable_141e48388 [code]
 * interface:
 *   signature: void class_141e48388__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_32, f0x38_64, f0x48_64 */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dd9860 class_141e48388__vf5 (101 bytes)
// likely: that there is no result (heuristic)
void class_141e48388__vf5(struct class_141e48388 *this)
{
    void *v1;
    struct class_141e483c8 *v2;
    uint64_t v3;

    if (this->f0x10_64 != 0) {
        v1 = (void *)this->f0x48_64;
        if (v1 != NULL) {
            v2 = (struct class_141e483c8 *)this->f0x38_64;
            v3 = (uint64_t)v2->vt->vf82;
            ((fn_t)v3)(v2, u"Stop", (uint32_t)VCALL(v1, 20)(v1, 0, 0) /* likely */) /* likely */;
        }
        this->f0x1c_32 = 1;
    }
    return;
}
