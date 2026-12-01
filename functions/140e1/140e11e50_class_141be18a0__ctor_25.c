/* class_141be18a0::class_141be18a0 (25) @ 0x140e11e50
 * name: class_141be18a0::class_141be18a0 (25) (vtable); C name class_141be18a0__ctor_25
 * 115 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11e63 sub_1403a8120
 *   0x140e11e7f sub_140324820
 *   0x140e11e9c sub_1403a8120
 *   0x140e11eaf sub_1403a8120
 *   0x140e11eb7 class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141d3a408 g_141d3a408 stored
 *   0x141e6f5e0 g_141e6f5e0 stored
 * constructor candidate of class_141be18a0 [likely: installs]
 * interface:
 *   signature: void class_141be18a0__ctor_25(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be18a0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

// 0x140e11e50 class_141be18a0__ctor_25 (115 bytes)
// likely: that there is no result (heuristic)
void class_141be18a0__ctor_25(struct class_141be18a0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141e6f5e0;
    sub_1403a8120(this);
    this->f0x90_64 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x88_64 = 0;
    }
    this->vt = (void *)&g_141d3a408;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
