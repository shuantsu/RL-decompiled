/* class_141f17a40::vf38 @ 0x140fbedf0
 * name: class_141f17a40::vf38 (vtable); C name class_141f17a40__vf38
 * 84 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbee19 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17a40 (slot 38, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 38 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 38 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 38 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17a40__vf38(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17a40; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

// 0x140fbedf0 class_141f17a40__vf38 (84 bytes)
// likely: that there is no result (heuristic)
void class_141f17a40__vf38(struct class_141f17a40 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)this->f0xe0_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 38)(v2) /* likely */;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != this->f0xd8_64 + ((uint64_t)this->f0xe0_32 << 3));
    }
    return;
}
