/* class_141d868d8::class_141d868d8 (4) @ 0x140bdd7b0
 * name: class_141d868d8::class_141d868d8 (4) (vtable); C name class_141d868d8__ctor_4
 * 321 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd7c7 sub_1403a8120
 *   0x140bdd7d4 sub_14030ad50
 *   0x140bdd7e1 sub_14030ad50
 *   0x140bdd7ee sub_14030ad50
 *   0x140bdd7fb sub_14030ad50
 *   0x140bdd808 sub_1403ed520
 *   0x140bdd814 sub_1403ed520
 *   0x140bdd820 sub_1403ed520
 *   0x140bdd82c sub_1403ed520
 *   0x140bdd838 sub_140bdc4f0
 *   0x140bdd852 sub_140324820
 *   0x140bdd871 sub_140324820
 *   0x140bdd890 sub_140324820
 *   0x140bdd8ac sub_140324820
 *   0x140bdd8c2 sub_1403a8120
 *   0x140bdd8d4 sub_140324820
 *   0x140bdd8e0 class_141b72ed8::class_141b72ed8 (3)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d868d8 g_141d868d8 stored
 *   0x141d883e0 g_141d883e0 stored
 * constructor candidate of class_141d868d8 [likely: installs]
 * interface:
 *   signature: void class_141d868d8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d868d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64 */

// 0x140bdd7b0 class_141d868d8__ctor_4 (321 bytes)
// likely: that there is no result (heuristic)
void class_141d868d8__ctor_4(struct class_141d868d8 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d883e0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 360);
    sub_14030ad50((void *)this + 328);
    sub_14030ad50((void *)this + 296);
    sub_14030ad50((void *)this + 264);
    sub_1403ed520((void *)this + 248);
    sub_1403ed520((void *)this + 232);
    sub_1403ed520((void *)this + 216);
    sub_1403ed520((void *)this + 200);
    sub_140bdc4f0((void *)this + 184);
    this->f0xb0_64 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v3 = this->f0x88_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = 0;
    v4 = this->f0x78_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141d868d8;
    sub_1403a8120(this);
    this->f0x68_64 = 0;
    v5 = this->f0x60_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
