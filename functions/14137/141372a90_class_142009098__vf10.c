/* class_142009098::vf10 @ 0x141372a90
 * name: class_142009098::vf10 (vtable); C name class_142009098__vf10
 * 114 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141372ab8 EnterCriticalSection (import)
 *   0x141372ac8 sub_1413ab470
 *   0x141372ad3 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413ab470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax class_142009098__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc8_64 */

struct s_1413ab470_0; /* likely: accessed elsewhere (types.h) */

// 0x141372a90 class_142009098__vf10 (114 bytes)
// likely: the result (heuristic)
uint64_t class_142009098__vf10(struct class_142009098 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (this->f0xc0_8 == 0) {
        return sub_1413ab470(this->f0xc8_64, a2);
    }
    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_1413ab470(this->f0xc8_64, a2);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
