/* class_141b83da8::vf6 @ 0x1406ecfc0
 * name: class_141b83da8::vf6 (vtable); C name class_141b83da8__vf6
 * 100 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ecfc9 sub_1403b18e0
 *   0x1406ed01b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 * class: class_141b83da8 (slot 6, overrides sub_1403b18e0) [likely]
 * vtable slots:
 *   slot 6 of 0x141b83da8 vtable_141b83da8 [code]
 * interface:
 *   signature: void class_141b83da8__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b83da8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x70_64 */

// 0x1406ecfc0 class_141b83da8__vf6 (100 bytes)
// likely: that there is no result (heuristic)
void class_141b83da8__vf6(struct class_141b83da8 *this, uint32_t a2)
{
    void *v1;

    sub_1403b18e0(this, a2);
    v1 = *(ptr_u *)&g_1423b0d88;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, this->f0x70_64, (void *)this + 96, 0, this->f0x68_32, 0, 344, sub_1404211a0, sub_140417650) /* likely */;
    }
    return;
}
