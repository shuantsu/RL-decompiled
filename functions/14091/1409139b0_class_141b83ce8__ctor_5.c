/* class_141b83ce8::class_141b83ce8 (5) @ 0x1409139b0
 * name: class_141b83ce8::class_141b83ce8 (5) (vtable); C name class_141b83ce8__ctor_5
 * 95 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409139d4 (indirect)
 *   0x1409139fb (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141ce7b78 g_141ce7b78 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141b83ce8 [likely: installs]
 * interface:
 *   signature: void class_141b83ce8__ctor_5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b83ce8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1409139b0 class_141b83ce8__ctor_5 (95 bytes)
// likely: that there is no result (heuristic)
void class_141b83ce8__ctor_5(struct class_141b83ce8 *this)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    this->vt = (void *)&g_141ce7b78;
    v1 = (void *)this + 48;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141b83ce8;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 228)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
