/* class_141d868d8::class_141d868d8 @ 0x140bdd630
 * name: class_141d868d8::class_141d868d8 (vtable); C name class_141d868d8__ctor
 * 111 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd652 sub_1403a8120
 *   0x140bdd65b class_141c070c0::~class_141c070c0
 *   0x140bdd66e sub_1403a8120
 *   0x140bdd682 sub_140324820
 *   0x140bdd68e class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d868d8 g_141d868d8 stored
 *   0x141d86b48 g_141d86b48 stored
 *   0x141d86db8 g_141d86db8 stored
 * constructor candidate of class_141d868d8 [likely: installs]
 * interface:
 *   signature: void class_141d868d8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d868d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x78_64 */

// 0x140bdd630 class_141d868d8__ctor (111 bytes)
// likely: that there is no result (heuristic)
void class_141d868d8__ctor(struct class_141d868d8 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141d86b48;
    this->f0x78_64 = (uint64_t)&g_141d86db8;
    sub_1403a8120(this);
    class_141c070c0__dtor((struct class_141c070c0 *)&this->f0x78_64);
    this->vt = (void *)&g_141d868d8;
    sub_1403a8120(this);
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
