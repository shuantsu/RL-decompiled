/* class_141b5f140::~class_141b5f140 @ 0x14032c2c0
 * name: class_141b5f140::~class_141b5f140 (vtable); C name class_141b5f140__dtor
 * 95 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c2e1 sub_140324820
 *   0x14032c300 (indirect)
 * tail calls:
 *   sub_14030d470
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5f140 g_141b5f140 stored
 *   0x1423de480 g_1423de480 arg
 * destructor of class_141b5f140 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b5f140__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5f140; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x50_32 */

// 0x14032c2c0 class_141b5f140__dtor (95 bytes)
// likely: that there is no result (heuristic)
void class_141b5f140__dtor(struct class_141b5f140 *this)
{
    void *v1;

    this->vt = (void *)&g_141b5f140;
    if (this->f0x50_32 != 0) {
        sub_140324820(this->f0x38_64) /* likely */;
    }
    this->f0x38_64 = 0;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 16)(v1, this, 0) /* likely */;
    }
    sub_14030d470(&g_1423de480, this); return;
}
