/* class_1420a2590::vf98 @ 0x141905640
 * name: class_1420a2590::vf98 (vtable); C name class_1420a2590__vf98
 * 53 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141905658 sub_141942e40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf98(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x558_64 */

// 0x141905640 class_1420a2590__vf98 (53 bytes)
void class_1420a2590__vf98(struct class_1420a2590 *this, uint32_t a2)
{
    void *v1, *v2;

    this->f0xc_32 = a2;
    v1 = (void *)this->f0x558_64;
    if (v1 == NULL || ((uint8_t)a2 & 2) == 0) {
        return;
    }
    v2 = (void *)sub_141942e40(v1);
    VCALL(v2, 42)(v2, 1) /* likely */; return;
}
