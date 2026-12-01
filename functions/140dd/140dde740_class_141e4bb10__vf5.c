/* class_141e4bb10::vf5 @ 0x140dde740
 * name: class_141e4bb10::vf5 (vtable); C name class_141e4bb10__vf5
 * 119 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dde76e TryEnterCriticalSection (import)
 *   0x140dde77b EnterCriticalSection (import)
 *   0x140dde792 (indirect)
 *   0x140dde79b LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bb10 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i64@rax class_141e4bb10__vf5(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140dde740 class_141e4bb10__vf5 (119 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_141e4bb10__vf5(struct class_141e4bb10 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this + 24;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (void *)this->f0x8_64;
    v3 = VCALL(v2, 5)(v2, a2, a3, a4) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
