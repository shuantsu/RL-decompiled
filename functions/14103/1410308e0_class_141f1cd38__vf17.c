/* class_141f1cd38::vf17 @ 0x1410308e0
 * name: class_141f1cd38::vf17 (vtable); C name class_141f1cd38__vf17
 * 70 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410308ed sub_141067f60
 *   0x141030918 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i32@rax class_141f1cd38__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x3c_16, f0x7e_8, f0xb0_64 */

// 0x1410308e0 class_141f1cd38__vf17 (70 bytes)
// likely: the result (heuristic)
int32_t class_141f1cd38__vf17(struct class_141f1cd38 *this)
{
    uint64_t v1;
    void *v2;

    v1 = sub_141067f60((void *)this + 64);
    if ((uint32_t)v1 == 1) {
        this->f0x3c_16 = ((this->f0x7e_8 & 4) != 0) + 1;
        v2 = (void *)this->f0xb0_64;
        VCALL(v2, 11)(v2, (void *)this + 40) /* likely */;
        v1 = 1;
    }
    return v1;
}
