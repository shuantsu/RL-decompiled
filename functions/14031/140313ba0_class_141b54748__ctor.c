/* class_141b54748::class_141b54748 @ 0x140313ba0
 * name: class_141b54748::class_141b54748 (vtable); C name class_141b54748__ctor
 * 241 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313bbc sub_1403a8120
 *   0x140313bc8 sub_1402d35a0
 *   0x140313bd4 sub_1402d35a0
 *   0x140313bfa sub_140ddc960
 *   0x140313c0c (indirect)
 *   0x140313c2f sub_140ddc960
 *   0x140313c41 (indirect)
 *   0x140313c61 sub_140ddc960
 *   0x140313c73 (indirect)
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b54748 g_141b54748 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * constructor candidate of class_141b54748 [likely: installs]
 * interface:
 *   signature: void class_141b54748__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54748; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

// 0x140313ba0 class_141b54748__ctor (241 bytes)
// likely: that there is no result (heuristic)
void class_141b54748__ctor(struct class_141b54748 *this)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    this->vt = (void *)&g_141b54748;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 160);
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
    this->f0x78_64 = 0;
    v3 = this->f0x70_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v5 = this->f0x60_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v6, 4)(v6, v5) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
