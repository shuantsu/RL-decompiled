/* sub_140dc4d10 @ 0x140dc4d10
 * 165 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc4d37 TryEnterCriticalSection (import)
 *   0x140dc4d45 EnterCriticalSection (import)
 *   0x140dc4d63 sub_1402d7bd0
 *   0x140dc4d85 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42848 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140dc4d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42b88; /* likely: a class, its layout is in types.h */

struct class_141e42848; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32 */

// 0x140dc4d10 sub_140dc4d10 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140dc4d10(struct class_141e42848 *this, struct class_141e42b88 *a2)
{
    void *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (void *)this + 16;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = this->f0x50_32;
    v3 = v2 + 1;
    this->f0x50_32 = v3;
    v4 = this->f0x54_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        this->f0x54_32 = v5;
        v6 = this->f0x48_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x48_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x48_64 + ((int64_t)v2 << 3)) = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
