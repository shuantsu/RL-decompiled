/* class_141be70b0::class_141be70b0 (2) @ 0x140531a60
 * name: class_141be70b0::class_141be70b0 (2) (vtable); C name class_141be70b0__ctor_2
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140531a84 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be70b0 g_141be70b0 stored
 * constructor candidate of class_141be70b0 [likely: installs]
 * interface:
 *   signature: void class_141be70b0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be70b0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32 */

// 0x140531a60 class_141be70b0__ctor_2 (62 bytes)
// likely: that there is no result (heuristic)
void class_141be70b0__ctor_2(struct class_141be70b0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141be70b0;
    this->f0x50_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x48_64 = 0;
    }
    sub_1402d3ad0((void *)this + 8); return;
}
