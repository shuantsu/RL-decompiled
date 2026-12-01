/* class_141b55360::class_141b55360 @ 0x140313ca0
 * name: class_141b55360::class_141b55360 (vtable); C name class_141b55360__ctor
 * 191 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313cbc sub_1403a8120
 *   0x140313cc8 sub_1402d35a0
 *   0x140313cd4 sub_1402d35a0
 *   0x140313cfa sub_140ddc960
 *   0x140313d0c (indirect)
 *   0x140313d2f sub_140ddc960
 *   0x140313d41 (indirect)
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b55360 g_141b55360 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * constructor candidate of class_141b55360 [likely: installs]
 * interface:
 *   signature: void class_141b55360__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55360; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x80_64, f0x88_64 */

// 0x140313ca0 class_141b55360__ctor (191 bytes)
// likely: that there is no result (heuristic)
void class_141b55360__ctor(struct class_141b55360 *this)
{
    uint64_t v1, v3;
    void *v2, *v4;

    this->vt = (void *)&g_141b55360;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 168);
    sub_1402d35a0((void *)this + 144);
    this->f0x88_64 = 0;
    v1 = this->f0x80_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
