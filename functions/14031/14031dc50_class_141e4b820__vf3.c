/* class_141e4b820::vf3 @ 0x14031dc50
 * name: class_141e4b820::vf3 (vtable); C name class_141e4b820__vf3
 * 183 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031dc81 TryEnterCriticalSection (import)
 *   0x14031dc8e EnterCriticalSection (import)
 *   0x14031dcde sub_14031ffa0
 *   0x14031dce9 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b820 (slot 3, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 3 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 3 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i64@rax class_141e4b820__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031ffa0_1; /* likely: accessed elsewhere (types.h) */

struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x14031dc50 class_141e4b820__vf3 (183 bytes)
// likely: the result (heuristic)
uint64_t class_141e4b820__vf3(struct class_141e4b820 *this, struct s_14031ffa0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = this->f0x20_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v4) /* likely */ == 0) {
        EnterCriticalSection(v4) /* likely */;
    }
    v5 = sub_14031ffa0(this, a2, a3, a4, 0, v1, 0, 0, v2, v3, 0, 0);
    LeaveCriticalSection(v4) /* likely */;
    return v5;
}
