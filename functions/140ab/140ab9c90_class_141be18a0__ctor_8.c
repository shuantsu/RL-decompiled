/* class_141be18a0::class_141be18a0 (8) @ 0x140ab9c90
 * name: class_141be18a0::class_141be18a0 (8) (vtable); C name class_141be18a0__ctor_8
 * 149 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab9ca7 sub_1403a8120
 *   0x140ab9cc1 sub_140324820
 *   0x140ab9ce0 sub_140324820
 *   0x140ab9cf9 sub_1403a8120
 *   0x140ab9d0c sub_1403a8120
 *   0x140ab9d14 class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141be1bf8 g_141be1bf8 stored
 *   0x141d372c8 g_141d372c8 stored
 * constructor candidate of class_141be18a0 [likely: installs]
 * interface:
 *   signature: void class_141be18a0__ctor_8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be18a0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xc0_64, f0xc8_64 */

// 0x140ab9c90 class_141be18a0__ctor_8 (149 bytes)
// likely: that there is no result (heuristic)
void class_141be18a0__ctor_8(struct class_141be18a0 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d372c8;
    sub_1403a8120(this);
    this->f0xc8_64 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xa0_64 = 0;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x98_64 = 0;
    }
    this->vt = (void *)&g_141be1bf8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
