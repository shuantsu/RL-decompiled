/* sub_14180bf00 @ 0x14180bf00
 * 115 bytes, 11 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   SetThreadPriority (import)
 *   SetThreadPriority (import)
 *   SetThreadPriority (import)
 *   SetThreadPriority (import)
 *   SetThreadPriority (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142080e98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14180bf00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14180bf00 sub_14180bf00 (115 bytes)
void sub_14180bf00(struct class_142080e98 *this, uint32_t a2)
{
    if (a2 == 0) {
        SetThreadPriority(*(uint64_u *)this->f0x8_64, 2) /* likely */; return;
    }
    if (a2 == 1) {
        SetThreadPriority(*(uint64_u *)this->f0x8_64, 1) /* likely */; return;
    }
    if (a2 == 2) {
        SetThreadPriority(*(uint64_u *)this->f0x8_64, 0) /* likely */; return;
    }
    if (a2 == 3) {
        SetThreadPriority(*(uint64_u *)this->f0x8_64, 0xffffffff) /* likely */; return;
    }
    if (a2 != 4) {
        return;
    }
    SetThreadPriority(*(uint64_u *)this->f0x8_64, 0xfffffffe) /* likely */; return;
}
