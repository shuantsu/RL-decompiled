/* class_141e4bb10::vf17 @ 0x140de2800
 * name: class_141e4bb10::vf17 (vtable); C name class_141e4bb10__vf17
 * 118 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de282d TryEnterCriticalSection (import)
 *   0x140de283a EnterCriticalSection (import)
 *   0x140de284e (indirect)
 *   0x140de2859 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bb10 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i32@rax class_141e4bb10__vf17(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140de2800 class_141e4bb10__vf17 (118 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t class_141e4bb10__vf17(struct class_141e4bb10 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this + 24;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (void *)this->f0x8_64;
    v3 = VCALL(v2, 17)(v2, a2, a3) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
