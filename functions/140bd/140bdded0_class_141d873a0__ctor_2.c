/* class_141d873a0::class_141d873a0 (2) @ 0x140bdded0
 * name: class_141d873a0::class_141d873a0 (2) (vtable); C name class_141d873a0__ctor_2
 * 234 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bddef2 sub_1403a8120
 *   0x140bddeff sub_14030ad50
 *   0x140bddf0c sub_14030ad50
 *   0x140bddf27 sub_140324820
 *   0x140bddf46 sub_140324820
 *   0x140bddf65 sub_140324820
 *   0x140bddf84 sub_140324820
 *   0x140bddf97 sub_1403ed520
 *   0x140bddfa3 sub_1403ed520
 * tail calls:
 *   class_141d868d8::class_141d868d8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d873a0 g_141d873a0 stored
 *   0x141d87618 g_141d87618 stored
 * constructor candidate of class_141d873a0 [likely: installs]
 * interface:
 *   signature: void class_141d873a0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d873a0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd8_64, f0xe0_64 */

// 0x140bdded0 class_141d873a0__ctor_2 (234 bytes)
// likely: that there is no result (heuristic)
void class_141d873a0__ctor_2(struct class_141d873a0 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141d873a0;
    this->class_141c070c0_base.vt = (void *)&g_141d87618;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 264);
    sub_14030ad50((void *)this + 232);
    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xc8_64 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v3 = this->f0xb0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v4 = this->f0xa0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_1403ed520((void *)this + 144);
    sub_1403ed520((void *)this + 128);
    class_141d868d8__ctor((struct class_141d868d8 *)this); return;
}
