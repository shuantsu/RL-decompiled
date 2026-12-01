/* class_141c4b858::~class_141c4b858 @ 0x14062de80
 * name: class_141c4b858::~class_141c4b858 (vtable); C name class_141c4b858__dtor
 * 362 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062debc (indirect)
 *   0x14062ded3 (indirect)
 *   0x14062deea sub_140324820
 *   0x14062defd sub_1402d35a0
 *   0x14062df15 sub_140324820
 *   0x14062df34 sub_140324820
 *   0x14062df52 sub_140324820
 *   0x14062df65 sub_1402d3ad0
 *   0x14062df7d sub_140324820
 *   0x14062df9c sub_140324820
 *   0x14062dfbb sub_140324820
 *   0x14062dfcb sub_14062dff0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4b6c8 g_141c4b6c8 addr|stored
 *   0x141c4b858 g_141c4b858 stored
 * destructor of class_141c4b858 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c4b858__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x190_64, f0x198_32, f0x1a0_64, f0x1a8_64, f0x1d0_64, f0x1d8_64, f0x2a0_64, f0x2a8_64 */

struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32 */

// 0x14062de80 class_141c4b858__dtor (362 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__dtor(struct class_141c4b858 *this)
{
    struct class_141c4f4e8 *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141c4b858;
    *(uint32_u *)(this->f0x138_64 + 160) = 1;
    v1 = (struct class_141c4f4e8 *)this->f0x138_64;
    v1->vt->vf8(v1, 1) /* likely */;
    v2 = (struct class_141c4f4e8 *)this->f0x138_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
    }
    this->f0x2a8_64 = 0;
    v3 = this->f0x2a0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2a0_64 = 0;
    }
    sub_1402d35a0((void *)this + 656);
    this->f0x1d8_64 = 0;
    v4 = this->f0x1d0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1d0_64 = 0;
    }
    this->f0x1a8_64 = 0;
    v5 = this->f0x1a0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->f0x198_32 = 0;
    v6 = this->f0x190_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x190_64 = 0;
    }
    sub_1402d3ad0((void *)this + 336);
    this->f0x148_64 = 0;
    v7 = this->f0x140_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x130_64 = 0;
    v8 = this->f0x128_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = 0;
    v9 = this->f0x100_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_14062dff0((void *)this + 24);
    this->vt = (void *)&g_141c4b6c8;
    return;
}
