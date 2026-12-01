/* class_141ce8f38::class_141ce8f38 @ 0x14092e960
 * name: class_141ce8f38::class_141ce8f38 (vtable); C name class_141ce8f38__ctor
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092e984 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce8f38 g_141ce8f38 stored
 * constructor candidate of class_141ce8f38 [likely: installs]
 * interface:
 *   signature: void class_141ce8f38__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f38; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x14092e960 class_141ce8f38__ctor (62 bytes)
// likely: that there is no result (heuristic)
void class_141ce8f38__ctor(struct class_141ce8f38 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141ce8f38;
    this->f0x68_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    sub_1402d3ad0((void *)this + 32); return;
}
