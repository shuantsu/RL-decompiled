/* class_141b8cfe8::class_141b8cfe8 (4) @ 0x140587f20
 * name: class_141b8cfe8::class_141b8cfe8 (4) (vtable); C name class_141b8cfe8__ctor_4
 * 143 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587f37 sub_1403a8120
 *   0x140587f51 sub_140324820
 *   0x140587f70 sub_140324820
 *   0x140587f83 class_141b5f140::~class_141b5f140
 *   0x140587f96 sub_1403a8120
 *   0x140587f9e class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8cfe8 g_141b8cfe8 stored
 *   0x141c07340 g_141c07340 stored
 * constructor candidate of class_141b8cfe8 [likely: installs]
 * interface:
 *   signature: void class_141b8cfe8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8cfe8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

// 0x140587f20 class_141b8cfe8__ctor_4 (143 bytes)
// likely: that there is no result (heuristic)
void class_141b8cfe8__ctor_4(struct class_141b8cfe8 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c07340;
    sub_1403a8120(this);
    this->f0x110_64 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 136));
    this->vt = (void *)&g_141b8cfe8;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
