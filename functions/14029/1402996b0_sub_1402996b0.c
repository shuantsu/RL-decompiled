/* sub_1402996b0 @ 0x1402996b0
 * 94 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402996e2 (indirect)
 *   0x1402996f3 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61118 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402996b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x20_64 */

// 0x1402996b0 sub_1402996b0 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1402996b0(struct class_141a61118 *this)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = this->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(this->f0x20_64 + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            v5 = (void *)this->f0x8_64;
            VCALL(v5, 14)(v5, *(uint64_u *)(this->f0x20_64 + v3)) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
