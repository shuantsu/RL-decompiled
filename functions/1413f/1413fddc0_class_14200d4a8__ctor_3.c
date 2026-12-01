/* class_14200d4a8::class_14200d4a8 (3) @ 0x1413fddc0
 * name: class_14200d4a8::class_14200d4a8 (3) (vtable); C name class_14200d4a8__ctor_3
 * 108 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fddea (indirect)
 *   0x1413fddf1 class_141dfa7f0::~class_141dfa7f0
 *   0x1413fde04 (indirect)
 *   0x1413fde15 sub_1413fb2f0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d4a8 g_14200d4a8 stored
 *   0x142012e50 g_142012e50 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200d4a8 [likely: installs]
 * interface:
 *   signature: void class_14200d4a8__ctor_3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d4a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x78_64 */

// 0x1413fddc0 class_14200d4a8__ctor_3 (108 bytes)
// likely: that there is no result (heuristic)
void class_14200d4a8__ctor_3(struct class_14200d4a8 *this)
{
    uint64_t v1;
    void *v2, *v3;

    this->vt = (void *)&g_142012e50;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 80));
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x38_64) /* likely */;
    this->vt = (void *)&g_14200d4a8;
    sub_1413fb2f0((void *)this + 40);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
