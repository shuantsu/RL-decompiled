/* class_141b7f138::class_141b7f138 @ 0x1403ed720
 * name: class_141b7f138::class_141b7f138 (vtable); C name class_141b7f138__ctor
 * 96 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ed733 sub_1403a8120
 *   0x1403ed74f sub_140324820
 *   0x1403ed76c sub_1403a8120
 *   0x1403ed774 class_141b7eaa0::class_141b7eaa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141b7f7d0 g_141b7f7d0 stored
 * constructor candidate of class_141b7f138 [likely: installs]
 * interface:
 *   signature: void class_141b7f138__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7f138; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_64 */

// 0x1403ed720 class_141b7f138__ctor (96 bytes)
// likely: that there is no result (heuristic)
void class_141b7f138__ctor(struct class_141b7f138 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141b7f7d0;
    sub_1403a8120(this);
    this->f0x278_64 = 0;
    v1 = this->f0x270_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x270_64 = 0;
    }
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
