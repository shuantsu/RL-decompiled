/* sub_1413bc3f0 @ 0x1413bc3f0
 * 133 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc43a EnterCriticalSection (import)
 *   0x1413bc44c sub_1413bebc0
 *   0x1413bc457 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413bebc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413bc3f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32 */

// 0x1413bc3f0 sub_1413bc3f0 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_1413bc3f0(struct class_14200fc90 *this, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if ((int32_t)this->f0xe4_32 < 2) {
        v1 = (void *)this + 400;
        EnterCriticalSection(v1) /* likely */;
        v2 = sub_1413bebc0((void *)this + 496, a2, a3);
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    return sub_1413bebc0((void *)this + 496, a2, a3);
}
