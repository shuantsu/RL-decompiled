/* class_141b55e78::~class_141b55e78 @ 0x140313170
 * name: class_141b55e78::~class_141b55e78 (vtable); C name class_141b55e78__dtor
 * 116 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313187 class_141b55e78::vf18
 *   0x1403131af sub_140ddc960
 *   0x1403131c1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141b55e78 g_141b55e78 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * destructor of class_141b55e78 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b55e78__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

// 0x140313170 class_141b55e78__dtor (116 bytes)
// likely: that there is no result (heuristic)
void class_141b55e78__dtor(struct class_141b55e78 *this)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141b55e78;
    class_141b55e78__vf18(this);
    this->f0x98_64 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        this->f0x90_64 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    return;
}
