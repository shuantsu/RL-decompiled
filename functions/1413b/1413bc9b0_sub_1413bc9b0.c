/* sub_1413bc9b0 @ 0x1413bc9b0
 * 78 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc9c7 EnterCriticalSection (import)
 *   0x1413bc9d6 sub_14137b120
 *   0x1413bc9ea LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fd70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413bc9b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_14200fd78; /* likely: a class, its layout is in types.h */

// 0x1413bc9b0 sub_1413bc9b0 (78 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413bc9b0(struct class_14200fd70 *this)
{
    void *v1, *v3;
    struct class_14200fd78 *v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct class_14200fd78 *)this->f0x20_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14137b120(v2) != 0) {
            v3 = (void *)this->f0x20_64;
            LeaveCriticalSection(v1) /* likely */;
            return v3;
        }
    }
    v3 = NULL;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
