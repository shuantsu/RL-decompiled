/* class_141d2a260::vf7 @ 0x140a7e8c0
 * name: class_141d2a260::vf7 (vtable); C name class_141d2a260__vf7
 * 71 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7e8db (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2a260 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141d2a260 vtable_141d2a260 [code]
 * interface:
 *   signature: i32@rax class_141d2a260__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a260; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_32, f0x3f8_64 */

// 0x140a7e8c0 class_141d2a260__vf7 (71 bytes)
// likely: the result (heuristic)
int32_t class_141d2a260__vf7(struct class_141d2a260 *this)
{
    void *v1;

    v1 = (void *)this->f0x3f8_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 4)(v1, this) /* likely */ != 0) {
            this->f0x3f8_64 = 0;
            this->f0x3e8_32 = this->f0x3e8_32 - 1;
            return 1;
        }
    }
    return 0;
}
