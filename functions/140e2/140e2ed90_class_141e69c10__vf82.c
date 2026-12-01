/* class_141e69c10::vf82 @ 0x140e2ed90
 * name: class_141e69c10::vf82 (vtable); C name class_141e69c10__vf82
 * 41 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ed9f class_141b842f8::vf82
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e69c10 (slot 82, overrides class_141b842f8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141e69c10__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69c10; /* likely: a class, its layout is in types.h; fields used here: f0x338_32 */

// 0x140e2ed90 class_141e69c10__vf82 (41 bytes)
// likely: that there is no result (heuristic)
void class_141e69c10__vf82(struct class_141e69c10 *this, uint64_t a2)
{
    class_141b842f8__vf82((struct class_141b842f8 *)this, a2);
    if ((uint32_t)a2 == 0) {
        this->f0x338_32 = a2;
    }
    return;
}
