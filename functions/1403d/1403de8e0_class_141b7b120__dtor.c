/* class_141b7b120::~class_141b7b120 @ 0x1403de8e0
 * name: class_141b7b120::~class_141b7b120 (vtable); C name class_141b7b120__dtor
 * 134 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de90a (indirect)
 *   0x1403de91c sub_140324820
 *   0x1403de932 sub_140324820
 *   0x1403de948 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b0e0 g_141b7b0e0 addr|stored
 *   0x141b7b120 g_141b7b120 stored
 *   0x1424f2850 g_1424f2850 read 8
 * destructor of class_141b7b120 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b7b120__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

// 0x1403de8e0 class_141b7b120__dtor (134 bytes)
// likely: that there is no result (heuristic)
void class_141b7b120__dtor(struct class_141b7b120 *this)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    this->vt = (void *)&g_141b7b120;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
    }
    this->f0x30_64 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x28_64 = 0;
    }
    this->f0x20_64 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    v5 = this->f0x8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141b7b0e0;
    return;
}
