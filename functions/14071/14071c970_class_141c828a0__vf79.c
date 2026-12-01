/* class_141c828a0::vf79 @ 0x14071c970
 * name: class_141c828a0::vf79 (vtable); C name class_141c828a0__vf79
 * 69 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c99b (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c828a0 (slot 79, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 79 of 0x141c828a0 vtable_141c828a0 [code]
 *   slot 79 of 0x141c82b68 vtable_141c82b68 [code]
 *   slot 79 of 0x141c82de8 vtable_141c82de8 [code]
 *   slot 79 of 0x141c83068 vtable_141c83068 [code]
 * interface:
 *   signature: void class_141c828a0__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c828a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

// 0x14071c970 class_141c828a0__vf79 (69 bytes)
// likely: that there is no result (heuristic)
void class_141c828a0__vf79(struct class_141c828a0 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x68_64;
    v2 = v1 + ((int64_t)(int32_t)this->f0x70_32 << 3);
    if (v1 == v2) {
        return;
    }
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 106)(v3) /* likely */;
        }
        v1 = v1 + 8;
    } while (v1 != v2);
    return;
}
