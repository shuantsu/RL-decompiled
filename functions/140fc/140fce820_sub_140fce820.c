/* sub_140fce820 @ 0x140fce820
 * 82 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce85a (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fce820(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64, f0x1b0_32 */

// 0x140fce820 sub_140fce820 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140fce820(struct class_141f1a368 *this)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (this->f0x1b0_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 << 5;
        v3 = *(ptr_u *)(v2 + this->f0x1a8_64 + 8);
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, v2) /* likely */;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < this->f0x1b0_32);
    return;
}
