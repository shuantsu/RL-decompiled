/* class_141e01920::class_141e01920 @ 0x140cf9a30
 * name: class_141e01920::class_141e01920 (vtable); C name class_141e01920__ctor
 * 141 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf9a47 sub_1403a8120
 *   0x140cf9a61 sub_140324820
 *   0x140cf9a80 sub_140324820
 *   0x140cf9a90 sub_1402d35a0
 *   0x140cf9aa2 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e01920 g_141e01920 stored
 * constructor candidate of class_141e01920 [likely: installs]
 * interface:
 *   signature: void class_141e01920__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e01920; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

// 0x140cf9a30 class_141e01920__ctor (141 bytes)
// likely: that there is no result (heuristic)
void class_141e01920__ctor(struct class_141e01920 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e01920;
    sub_1403a8120(this);
    this->f0x98_64 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x80_64 = 0;
    }
    sub_1402d35a0((void *)this + 112);
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
