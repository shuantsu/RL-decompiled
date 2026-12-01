/* class_142016660::vf5 @ 0x141498ef0
 * name: class_142016660::vf5 (vtable); C name class_142016660__vf5
 * 79 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498f03 (indirect)
 *   0x141498f11 (indirect)
 *   0x141498f20 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142016660 vtable_142016660 [code]
 * interface:
 *   signature: i64@rax class_142016660__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141498ef0 class_142016660__vf5 (79 bytes)
// likely: the result (heuristic)
uint64_t class_142016660__vf5(struct class_142016660 *this, uint64_t a2)
{
    void *v1, *v2;

    if ((uint8_t)this->vt->vf3(this) /* likely */ != 0) {
        v1 = (void *)this->f0x28_64;
        if (a2 >= VCALL(v1, 1)(v1) /* likely */) {
            v2 = (void *)this->f0x28_64;
            return VCALL(v2, 2)(v2) /* likely */ + a2;
        }
    }
    return a2;
}
