/* class_141c84828::class_141c84828 @ 0x1406fcbe0
 * name: class_141c84828::class_141c84828 (vtable); C name class_141c84828__ctor
 * 98 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fcc09 sub_1403a8120
 *   0x1406fcc25 sub_140324820
 * tail calls:
 *   class_141c7ee60::class_141c7ee60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7f1b8 g_141c7f1b8 stored
 *   0x141c84828 g_141c84828 stored
 *   0x141c84b80 g_141c84b80 stored
 * constructor candidate of class_141c84828 [likely: installs]
 * interface:
 *   signature: void class_141c84828__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84828; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xc8_64, f0xd0_64 */

// 0x1406fcbe0 class_141c84828__ctor (98 bytes)
// likely: that there is no result (heuristic)
void class_141c84828__ctor(struct class_141c84828 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141c84828;
    this->f0x60_64 = (uint64_t)&g_141c84b80;
    this->f0x68_64 = (uint64_t)&g_141c7f1b8;
    sub_1403a8120(this);
    this->f0xd0_64 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc8_64 = 0;
    }
    class_141c7ee60__ctor((struct class_141c7ee60 *)this); return;
}
