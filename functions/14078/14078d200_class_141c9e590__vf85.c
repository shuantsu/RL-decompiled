/* class_141c9e590::vf85 @ 0x14078d200
 * name: class_141c9e590::vf85 (vtable); C name class_141c9e590__vf85
 * 128 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078d244 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9e590 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141c9e590 vtable_141c9e590 [code]
 * interface:
 *   signature: i32@rax class_141c9e590__vf85(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e590; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

// 0x14078d200 class_141c9e590__vf85 (128 bytes)
// likely: the result (heuristic)
int32_t class_141c9e590__vf85(struct class_141c9e590 *this)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if ((int32_t)this->f0x88_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + this->f0x80_64);
        if ((uint32_t)VCALL(v3, 79)(v3) /* likely */ == 0) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)this->f0x88_32) {
            return 1;
        }
        v1 = v1 + 8;
        v2 = v4;
    }
    return 0;
}
