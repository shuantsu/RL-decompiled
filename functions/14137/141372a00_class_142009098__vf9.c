/* class_142009098::vf9 @ 0x141372a00
 * name: class_142009098::vf9 (vtable); C name class_142009098__vf9
 * 135 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141372a30 EnterCriticalSection (import)
 *   0x141372a43 sub_1413ab370
 *   0x141372a4e LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413ab370
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax class_142009098__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc8_64 */

struct s_1413ab370_0; /* likely: accessed elsewhere (types.h) */

// 0x141372a00 class_142009098__vf9 (135 bytes)
// likely: the result (heuristic)
uint64_t class_142009098__vf9(struct class_142009098 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    if (this->f0xc0_8 == 0) {
        return sub_1413ab370(this->f0xc8_64, a2, a3);
    }
    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_1413ab370(this->f0xc8_64, a2, a3);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
