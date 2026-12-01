/* class_141e4bb10::vf15 @ 0x140de2c10
 * name: class_141e4bb10::vf15 (vtable); C name class_141e4bb10__vf15
 * 83 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de2c2d TryEnterCriticalSection (import)
 *   0x140de2c3a EnterCriticalSection (import)
 *   0x140de2c48 (indirect)
 *   0x140de2c50 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bb10 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i32@rax class_141e4bb10__vf15(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140de2c10 class_141e4bb10__vf15 (83 bytes)
// likely: the result (heuristic)
int32_t class_141e4bb10__vf15(struct class_141e4bb10 *this)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this + 24;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (void *)this->f0x8_64;
    v3 = VCALL(v2, 15)(v2) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
