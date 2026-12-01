/* class_1420157f0::vf1 @ 0x141465e20
 * name: class_1420157f0::vf1 (vtable); C name class_1420157f0__vf1
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465e43 sub_141466290
 *   0x141465e6b memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420157f0 (slot 1, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 1 of 0x1420157f0 vtable_1420157f0 [code]
 *   slot 1 of 0x142015810 vtable_142015810 [code]
 *   slot 1 of 0x1420158c8 vtable_1420158c8 [code]
 *   slot 1 of 0x1420158e8 vtable_1420158e8 [code]
 *   slot 1 of 0x142015908 vtable_142015908 [code]
 * interface:
 *   signature: void class_1420157f0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420157f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x141465e20 class_1420157f0__vf1 (111 bytes)
// likely: that there is no result (heuristic)
void class_1420157f0__vf1(struct class_1420157f0 *this, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    sub_141466290((void *)this + 16, this->f0x18_64 + 1);
    v1 = this->f0x18_64;
    if (a2 < v1 - 1) {
        v2 = this->f0x10_64 + (a2 << 3);
        memmove(v2 + 8, v2, ((v1 - a2) << 3) - 8) /* likely */;
    }
    v3 = this->f0x10_64 + (a2 << 3);
    if (v3 != 0) {
        *(ptr_u *)v3 = a3;
    }
    return;
}
