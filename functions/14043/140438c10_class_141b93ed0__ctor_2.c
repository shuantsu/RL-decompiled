/* class_141b93ed0::class_141b93ed0 (2) @ 0x140438c10
 * name: class_141b93ed0::class_141b93ed0 (2) (vtable); C name class_141b93ed0__ctor_2
 * 64 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140438c27 sub_140438990
 *   0x140438c3d sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93ed0 g_141b93ed0 stored
 * constructor candidate of class_141b93ed0 [likely: installs]
 * interface:
 *   signature: void class_141b93ed0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93ed0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140438c10 class_141b93ed0__ctor_2 (64 bytes)
// likely: that there is no result (heuristic)
void class_141b93ed0__ctor_2(struct class_141b93ed0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141b93ed0;
    sub_140438990((void *)this + 24);
    this->f0x10_64 = 0;
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x8_64 = 0;
    }
    return;
}
