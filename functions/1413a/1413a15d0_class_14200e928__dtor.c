/* class_14200e928::~class_14200e928 @ 0x1413a15d0
 * name: class_14200e928::~class_14200e928 (vtable); C name class_14200e928__dtor
 * 144 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a15fb sub_141377650
 *   0x1413a1618 sub_141378e00
 *   0x1413a1620 sub_1413a5280
 *   0x1413a1636 (indirect)
 *   0x1413a1640 DeleteCriticalSection (import)
 *   0x1413a1649 class_14200c528::class_14200c528
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e928 g_14200e928 stored
 *   0x14200e938 g_14200e938 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200e928 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200e928__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e928; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x148_64, f0x180_64 */

struct s_141377650_0; /* likely: accessed elsewhere (types.h) */

struct s_141378e00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a15d0 class_14200e928__dtor (144 bytes)
// likely: that there is no result (heuristic)
void class_14200e928__dtor(struct class_14200e928 *this)
{
    void *v1, *v4;
    struct s_141377650_0 *v2;
    struct s_141378e00_0 *v3;

    this->vt = (void *)&g_14200e928;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_14200e938;
    v2 = (struct s_141377650_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_141377650(v2);
        this->f0x30_64 = 0;
    }
    v3 = (struct s_141378e00_0 *)this->f0x148_64;
    if (v3 != NULL) {
        sub_141378e00(v3, v1);
    }
    sub_1413a5280(this);
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x180_64) /* likely */;
    DeleteCriticalSection((void *)this + 344) /* likely */;
    class_14200c528__ctor((struct class_14200c528 *)v1);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
