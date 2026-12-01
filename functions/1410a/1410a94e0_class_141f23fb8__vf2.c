/* class_141f23fb8::vf2 @ 0x1410a94e0
 * name: class_141f23fb8::vf2 (vtable); C name class_141f23fb8__vf2
 * 76 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a94e9 class_141f23c00::vf2
 *   0x1410a9504 EnterCriticalSection (import)
 *   0x1410a9518 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23fb8 (slot 2, overrides class_141f23c00::vf2; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x141f23fb8 vtable_141f23fb8 [code]
 *   slot 2 of 0x141f24098 vtable_141f24098 [code]
 * interface:
 *   signature: i8@rax class_141f23fb8__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23c70::vf3 at 0x1410a714a, through class_141f23c70::vf2
 * virtual caller (likely): class_141f23c70::vf1 at 0x1410a7599, through class_141f23c70::vf2
 */
struct class_141f23fb8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

// 0x1410a94e0 class_141f23fb8__vf2 (76 bytes)
// likely: the result (heuristic)
int8_t class_141f23fb8__vf2(struct class_141f23fb8 *this)
{
    uint64_t v1;
    void *v2;
    bool v3;

    v1 = class_141f23c00__vf2((struct class_141f23c00 *)this);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)this + 48;
        EnterCriticalSection(v2) /* likely */;
        v3 = this->f0x100_64 == 0;
        LeaveCriticalSection(v2) /* likely */;
        return v3;
    }
    return v1;
}
