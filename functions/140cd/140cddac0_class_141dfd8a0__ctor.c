/* class_141dfd8a0::class_141dfd8a0 @ 0x140cddac0
 * name: class_141dfd8a0::class_141dfd8a0 (vtable); C name class_141dfd8a0__ctor
 * 114 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cddaec (indirect)
 *   0x140cddb00 (indirect)
 *   0x140cddb10 (indirect)
 *   0x140cddb18 class_141dfd6e0::~class_141dfd6e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 addr|stored
 *   0x141dfda10 g_141dfda10 stored
 * constructor candidate of class_141dfd8a0 [likely: installs]
 * interface:
 *   signature: void class_141dfd8a0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x140cddac0 class_141dfd8a0__ctor (114 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8a0__ctor(struct class_141dfd8a0 *this)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_141dfda10;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL && (uint64_t)v1 != (uint64_t)this + 32) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, this->f0x58_64) /* likely */;
    }
    v3 = (void *)this->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    class_141dfd6e0__dtor((struct class_141dfd6e0 *)((uint64_t)this + 32));
    this->vt = (void *)&g_141dfd8a0;
    return;
}
