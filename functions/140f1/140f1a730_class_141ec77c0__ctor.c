/* class_141ec77c0::class_141ec77c0 @ 0x140f1a730
 * name: class_141ec77c0::class_141ec77c0 (vtable); C name class_141ec77c0__ctor
 * 109 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8fe0
 * calls:
 *   0x140f1a742 class_141b72ed8::class_141b72ed8 (2)
 *   0x140f1a759 sub_1405a7a60
 *   0x140f1a787 sub_140791d00
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c9b858 g_141c9b858 stored
 *   0x141ec77c0 g_141ec77c0 addr|stored
 * constructor candidate of class_141ec77c0 [likely: installs]
 * interface:
 *   signature: void class_141ec77c0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec77c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

// 0x140f1a730 class_141ec77c0__ctor (109 bytes)
// likely: that there is no result (heuristic)
void class_141ec77c0__ctor(struct class_141ec77c0 *this)
{
    struct class_141ec77c0 *v1;

    if (this == NULL) {
        return;
    }
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c9b858;
    sub_1405a7a60((void *)this + 152);
    if ((this->f0x10_32 >> 25) & 1) {
        this->vt = (void *)&g_141ec77c0;
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            this->vt = (void *)&g_141ec77c0;
            return;
        }
        v1 = (struct class_141ec77c0 *)v1->f0x40_64;
    } while (v1 != NULL);
    sub_140791d00(this);
    this->vt = (void *)&g_141ec77c0;
    return;
}
