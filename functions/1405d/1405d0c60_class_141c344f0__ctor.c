/* class_141c344f0::class_141c344f0 @ 0x1405d0c60
 * name: class_141c344f0::class_141c344f0 (vtable); C name class_141c344f0__ctor
 * 173 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0c77 sub_1403a8120
 *   0x1405d0c83 sub_1405d0320
 *   0x1405d0c9d sub_140324820
 *   0x1405d0cbc sub_140324820
 *   0x1405d0cd5 sub_1403a8120
 *   0x1405d0ced sub_140324820
 *   0x1405d0cfc class_141c33ea0::class_141c33ea0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c344f0 g_141c344f0 stored
 *   0x141c34d00 g_141c34d00 stored
 * constructor candidate of class_141c344f0 [likely: installs]
 * interface:
 *   signature: void class_141c344f0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c344f0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64 */

// 0x1405d0c60 class_141c344f0__ctor (173 bytes)
// likely: that there is no result (heuristic)
void class_141c344f0__ctor(struct class_141c344f0 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141c34d00;
    sub_1403a8120(this);
    sub_1405d0320((void *)this + 400);
    this->f0x180_64 = 0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x168_64 = 0;
    }
    this->vt = (void *)&g_141c344f0;
    sub_1403a8120(this);
    this->f0x138_64 = 0;
    v3 = this->f0x130_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x130_64 = 0;
    }
    class_141c33ea0__ctor((struct class_141c33ea0 *)this);
    return;
}
