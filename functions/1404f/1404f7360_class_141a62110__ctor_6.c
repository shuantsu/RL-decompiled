/* class_141a62110::class_141a62110 (6) @ 0x1404f7360
 * name: class_141a62110::class_141a62110 (6) (vtable); C name class_141a62110__ctor_6
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f737a sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 * constructor candidate of class_141a62110 [likely: installs]
 * interface:
 *   signature: void class_141a62110__ctor_6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x1404f7360 class_141a62110__ctor_6 (55 bytes)
// likely: that there is no result (heuristic)
void class_141a62110__ctor_6(struct class_141a62110 *this)
{
    uint64_t v1;

    this->f0x48_64 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x40_64 = 0;
    }
    this->vt = (void *)&g_141a62110;
    return;
}
