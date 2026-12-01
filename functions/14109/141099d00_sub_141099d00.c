/* sub_141099d00 @ 0x141099d00
 * 78 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14108d5b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f22fc0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141099d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

struct class_141f23a68; /* likely: a class, its layout is in types.h */

// 0x141099d00 sub_141099d00 (78 bytes)
// likely: that there is no result (heuristic)
void sub_141099d00(struct class_141f22fc0 *this, struct class_141f23a68 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x140_64;
    v2 = (void *)(v1 + ((uint64_t)this->f0x148_32 << 3));
    if (v1 == (uint64_t)v2) {
        return;
    }
    while (*(uint64_u *)v1 != (uint64_t)a2) {
        v1 = v1 + 8;
        if (v1 == (uint64_t)v2) {
            return;
        }
    }
    v3 = (uint64_t)v2 - 8;
    if (v1 < v3) {
        *(uint64_u *)v1 = *(uint64_u *)v3;
    }
    this->f0x148_32 = this->f0x148_32 - 1;
    sub_14108d5b0(a2); return;
}
