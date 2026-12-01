/* class_141a62110::class_141a62110 (10) @ 0x140a6ec30
 * name: class_141a62110::class_141a62110 (10) (vtable); C name class_141a62110__ctor_10
 * 87 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6ec59 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 *   0x141d2a260 g_141d2a260 stored
 *   0x1424f2850 g_1424f2850 read 8
 * constructor candidate of class_141a62110 [likely: installs]
 * interface:
 *   signature: void class_141a62110__ctor_10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x3f0_64 */

// 0x140a6ec30 class_141a62110__ctor_10 (87 bytes)
// likely: that there is no result (heuristic)
void class_141a62110__ctor_10(struct class_141a62110 *this)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141d2a260;
    v1 = this->f0x3f0_64;
    if (v1 == 0) {
        this->vt = (void *)&g_141a62110;
        return;
    }
    v2 = *(ptr_u *)&g_1424f2850;
    VCALL(v2, 2)(v2, v1) /* likely */;
    this->f0x3f0_64 = 0;
    this->vt = (void *)&g_141a62110;
    return;
}
