/* class_141e5f708::class_141e5f708 @ 0x140e10220
 * name: class_141e5f708::class_141e5f708 (vtable); C name class_141e5f708__ctor
 * 161 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10237 sub_1403a8120
 *   0x140e10244 sub_14030ad50
 *   0x140e10251 sub_14030ad50
 *   0x140e1025e sub_140e0f330
 *   0x140e10278 sub_140324820
 *   0x140e10297 sub_140324820
 *   0x140e102aa sub_140e0f230
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5f708 g_141e5f708 stored
 * constructor candidate of class_141e5f708 [likely: installs]
 * interface:
 *   signature: void class_141e5f708__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64 */

// 0x140e10220 class_141e5f708__ctor (161 bytes)
// likely: that there is no result (heuristic)
void class_141e5f708__ctor(struct class_141e5f708 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e5f708;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 792);
    sub_14030ad50((void *)this + 760);
    sub_140e0f330((void *)this + 736);
    this->f0x2c0_64 = 0;
    v1 = this->f0x2b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->f0x2b0_64 = 0;
    v2 = this->f0x2a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2a8_64 = 0;
    }
    sub_140e0f230((void *)this + 632);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
