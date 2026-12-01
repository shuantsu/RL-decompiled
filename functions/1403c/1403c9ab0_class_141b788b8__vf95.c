/* class_141b788b8::vf95 @ 0x1403c9ab0
 * name: class_141b788b8::vf95 (vtable); C name class_141b788b8__vf95
 * 80 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b788b8 (slot 95, overrides class_141a8bc00::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b788b8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x1403c9ab0 class_141b788b8__vf95 (80 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf95(struct class_141b788b8 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    int32_t v2, v4;

    if (a5 != 0) {
        this->vt->vf94(this, a2, a3, a4) /* likely */; return;
    }
    if ((int32_t)this->f0x70_32 >= 1) {
        v1 = a2 + 8;
        v2 = 0;
        do {
            v3 = v1 + (a3 - (uint64_t)a2);
            v4 = v2 + 1;
            *(uint64_u *)v1 = *(uint64_u *)v3;
            *(uint64_u *)(v1 - 8) = *(uint64_u *)(v3 - 8);
            v1 = v1 + 32;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x70_32);
    }
    return;
}
