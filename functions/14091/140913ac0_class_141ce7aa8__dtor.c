/* class_141ce7aa8::~class_141ce7aa8 @ 0x140913ac0
 * name: class_141ce7aa8::~class_141ce7aa8 (vtable); C name class_141ce7aa8__dtor
 * 225 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140913ae9 sub_140324820
 *   0x140913aff sub_140324820
 *   0x140913b15 sub_140324820
 *   0x140913b2b sub_140324820
 *   0x140913b41 sub_140324820
 *   0x140913b57 sub_140324820
 *   0x140913b6d sub_140324820
 *   0x140913b83 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab100 g_141bab100 addr|stored
 *   0x141ce7aa8 g_141ce7aa8 stored
 * destructor of class_141ce7aa8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141ce7aa8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7aa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x140913ac0 class_141ce7aa8__dtor (225 bytes)
// likely: that there is no result (heuristic)
void class_141ce7aa8__dtor(struct class_141ce7aa8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141ce7aa8;
    this->f0x80_64 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_64 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x68_64 = 0;
    }
    this->f0x60_64 = 0;
    v3 = this->f0x58_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x58_64 = 0;
    }
    this->f0x50_64 = 0;
    v4 = this->f0x48_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x48_64 = 0;
    }
    this->f0x40_64 = 0;
    v5 = this->f0x38_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x30_64 = 0;
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x28_64 = 0;
    }
    this->f0x20_64 = 0;
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    v8 = this->f0x8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141bab100;
    return;
}
