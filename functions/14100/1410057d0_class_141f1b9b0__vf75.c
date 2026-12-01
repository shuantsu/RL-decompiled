/* class_141f1b9b0::vf75 @ 0x1410057d0
 * name: class_141f1b9b0::vf75 (vtable); C name class_141f1b9b0__vf75
 * 41 bytes, 4 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b9b0 (slot 75, introduced; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 75 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 75 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 75 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 75 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 75 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 75 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 75 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 75 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 75 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 75 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 75 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 75 of 0x141f20220 vtable_141f20220 [code]
 *   slot 75 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 75 of 0x141f22528 vtable_141f22528 [code]
 *   slot 75 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 75 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: i64@rax class_141f1b9b0__vf75(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x1410057d0 class_141f1b9b0__vf75 (41 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b9b0__vf75(struct class_141f1b9b0 *this, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = this == NULL ? 0 : (uint64_t)this + 16;
    if (v1 != (uint64_t)a2) {
        v2 = (void *)this->f0x70_64;
        if (v2 != NULL) {
            return VCALL(v2, 75)(v2, a2, 0) /* likely */;
        }
    }
    return (v1 & 0xffffffffffffff00) | 0;
}
