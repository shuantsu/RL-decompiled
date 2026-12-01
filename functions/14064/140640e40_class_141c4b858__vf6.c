/* class_141c4b858::vf6 @ 0x140640e40
 * name: class_141c4b858::vf6 (vtable); C name class_141c4b858__vf6
 * 80 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640e58 QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141c4b858 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: f64@xmm0 class_141c4b858__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x114_32, f0x1f0_64, f0x1f8_32 */

// 0x140640e40 class_141c4b858__vf6 (80 bytes)
// likely: the result (heuristic)
double class_141c4b858__vf6(struct class_141c4b858 *this)
{
    double v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x114_32 = 10;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    this->f0x1f8_32 = 1;
    this->f0x1f0_f64 = v1;
    return v1;
}
