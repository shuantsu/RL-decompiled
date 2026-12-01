/* class_141ce3940::~class_141ce3940 @ 0x1408ee320
 * name: class_141ce3940::~class_141ce3940 (vtable); C name class_141ce3940__dtor
 * 99 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ee346 sub_140324820
 *   0x1408ee35c sub_140324820
 *   0x1408ee369 sub_1402e2270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 addr|stored
 *   0x141ce3940 g_141ce3940 addr|stored
 * destructor of class_141ce3940 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141ce3940__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3940; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x58_64, f0x60_64 */

// 0x1408ee320 class_141ce3940__dtor (99 bytes)
// likely: that there is no result (heuristic)
void class_141ce3940__dtor(struct class_141ce3940 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ce3940;
    this->f0x60_64 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x58_64 = 0;
    }
    this->f0x40_64 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x38_64 = 0;
    }
    sub_1402e2270((void *)this + 8);
    this->vt = (void *)&g_141bd5a80;
    return;
}
