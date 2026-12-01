/* class_141bab100::class_141bab100 (2) @ 0x1404a9d40
 * name: class_141bab100::class_141bab100 (2) (vtable); C name class_141bab100__ctor_2
 * 64 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9d4d sub_1402d35a0
 *   0x1404a9d63 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab100 g_141bab100 addr|stored
 * constructor candidate of class_141bab100 [likely: installs]
 * interface:
 *   signature: void class_141bab100__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab100; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x1404a9d40 class_141bab100__ctor_2 (64 bytes)
// likely: that there is no result (heuristic)
void class_141bab100__ctor_2(struct class_141bab100 *this)
{
    uint64_t v1;

    sub_1402d35a0((void *)this + 32);
    this->f0x18_64 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x10_64 = 0;
    }
    this->vt = (void *)&g_141bab100;
    return;
}
