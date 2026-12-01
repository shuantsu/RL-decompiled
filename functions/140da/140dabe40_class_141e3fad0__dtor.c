/* class_141e3fad0::~class_141e3fad0 @ 0x140dabe40
 * name: class_141e3fad0::~class_141e3fad0 (vtable); C name class_141e3fad0__dtor
 * 138 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dabe74 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dabe86 (indirect)
 *   0x140dabe96 (indirect)
 *   0x140dabea6 (indirect)
 *   0x140dabeb6 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141ba3a68 g_141ba3a68 addr|stored
 *   0x141e3fad0 g_141e3fad0 stored
 * destructor of class_141e3fad0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e3fad0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3fad0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

// 0x140dabe40 class_141e3fad0__dtor (138 bytes)
// likely: that there is no result (heuristic)
void class_141e3fad0__dtor(struct class_141e3fad0 *this)
{
    void *v1, *v2, *v3, *v4;

    this->vt = (void *)&g_141e3fad0;
    this->f0x10_64 = (uint64_t)&g_141b5d378;
    eh_vector_destructor_iterator((void *)this + 56, 16, 6, sub_1402d3310);
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = (void *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    v4 = (void *)this->f0x18_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    this->vt = (void *)&g_141ba3a68;
    return;
}
