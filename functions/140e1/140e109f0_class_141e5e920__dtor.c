/* class_141e5e920::~class_141e5e920 @ 0x140e109f0
 * name: class_141e5e920::~class_141e5e920 (vtable); C name class_141e5e920__dtor
 * 169 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10a1a (indirect)
 *   0x140e10a2b (indirect)
 *   0x140e10a4b (indirect)
 *   0x140e10a61 sub_140324820
 *   0x140e10a6e sub_1402d3ad0
 *   0x140e10a80 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5e920 g_141e5e920 stored
 *   0x14250ade0 g_14250ade0 read 8
 * destructor of class_141e5e920 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e5e920__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x78_64, f0x80_32, f0xc8_64 */

// 0x140e109f0 class_141e5e920__dtor (169 bytes)
// likely: that there is no result (heuristic)
void class_141e5e920__dtor(struct class_141e5e920 *this)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;

    this->vt = (void *)&g_141e5e920;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
        v2 = *(ptr_u *)&g_14250ade0;
        VCALL(v2, 9)(v2, this->f0x18_64) /* likely */;
        this->f0x18_64 = 0;
    }
    v3 = (void *)this->f0xc8_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, (uint64_t)v3 != (uint64_t)this + 144) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0x80_32 = 0;
    v4 = this->f0x78_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x78_64 = 0;
    }
    sub_1402d3ad0((void *)this + 56);
    this->f0x10_64 = 0;
    v5 = this->f0x8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x8_64 = 0;
    }
    return;
}
