/* class_142009098::vf22 @ 0x1413733c0
 * name: class_142009098::vf22 (vtable); C name class_142009098__vf22
 * 67 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413733d7 EnterCriticalSection (import)
 *   0x1413733e4 sub_1413ab800
 *   0x1413733ef LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax class_142009098__vf22(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1413ab800_0; /* likely: accessed elsewhere (types.h) */

// 0x1413733c0 class_142009098__vf22 (67 bytes)
// likely: the result (heuristic)
uint64_t class_142009098__vf22(struct class_142009098 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_1413ab800(this->f0xc8_64);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
