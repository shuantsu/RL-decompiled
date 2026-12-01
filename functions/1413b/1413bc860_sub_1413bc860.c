/* sub_1413bc860 @ 0x1413bc860
 * 143 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc892 sub_1413beaa0
 *   0x1413bc8a8 EnterCriticalSection (import)
 *   0x1413bc8bf sub_1413beaa0
 *   0x1413bc8ca LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413bc860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32 */

// 0x1413bc860 sub_1413bc860 (143 bytes)
// likely: the result (heuristic)
int8_t sub_1413bc860(struct class_14200fc90 *this, void *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3;

    if ((int32_t)this->f0xe4_32 < 2) {
        v1 = (void *)this + 400;
        EnterCriticalSection(v1) /* likely */;
        v2 = sub_1413beaa0((void *)this + 496, a2, a3, a4);
        LeaveCriticalSection(v1) /* likely */;
        v3 = (uint8_t)v2;
    } else {
        v3 = sub_1413beaa0((void *)this + 496, a2, a3, a4);
    }
    return v3;
}
