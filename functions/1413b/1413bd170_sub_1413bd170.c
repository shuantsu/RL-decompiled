/* sub_1413bd170 @ 0x1413bd170
 * 106 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd184 EnterCriticalSection (import)
 *   0x1413bd194 sub_1413bdcd0
 *   0x1413bd1a3 sub_1413bdcd0
 *   0x1413bd1b9 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413becd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413bd170(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x1e8_32 */

// 0x1413bd170 sub_1413bd170 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1413bd170(struct class_14200fc90 *this)
{
    void *v1;

    v1 = (void *)this + 400;
    EnterCriticalSection(v1) /* likely */;
    sub_1413bdcd0((void *)this + 440, this->f0x74_32);
    sub_1413bdcd0((void *)this + 464, this->f0x74_32);
    this->f0x1e8_32 = 0;
    LeaveCriticalSection(v1) /* likely */;
    sub_1413becd0(this, this->f0x74_32, 2); return;
}
