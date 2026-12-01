/* class_141d55e10::vf13 @ 0x140b4aaf0
 * name: class_141d55e10::vf13 (vtable); C name class_141d55e10__vf13
 * 110 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4ab12 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d55e10 (slot 13, overrides class_141be4af0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141d55e10 vtable_141d55e10 [code]
 * interface:
 *   signature: void class_141d55e10__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55e10; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

// 0x140b4aaf0 class_141d55e10__vf13 (110 bytes)
// likely: that there is no result (heuristic)
void class_141d55e10__vf13(struct class_141d55e10 *this, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    uint8_t local_28[32];

    v1 = *(uint32_u *)VCALL(&this->f0x108_64, 0)((void *)this + 264, local_28, a2) /* likely */;
    *(uint32_u *)a3 = v1 == 5;
    *(uint32_u *)a4 = v1 != 0;
    if (v1 == 1 || v1 == 0) {
        *(uint32_u *)a5 = 1;
        return;
    }
    *(uint32_u *)a5 = 0;
    return;
}
