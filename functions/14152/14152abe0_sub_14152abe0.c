/* sub_14152abe0 @ 0x14152abe0
 * 111 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152ac08 (indirect)
 *   0x14152ac20 sub_141521670
 *   0x14152ac37 sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 7, class_14201a978 slot 7, class_14201b188 slot 7, class_14201b758 slot 7, class_14201b9f0 slot 7, class_14201bc88 slot 7, class_14201bf30 slot 7, class_14201c6e8 slot 7, … (39 in all)
 * vtable slots:
 *   slot 7 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 7 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 7 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 7 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 7 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 7 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 7 of 0x14201c730 vtable_14201c730 [code]
 *   slot 7 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 7 of 0x14201d060 vtable_14201d060 [code]
 *   slot 7 of 0x14201d288 vtable_14201d288 [code]
 *   slot 7 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 7 of 0x14201d720 vtable_14201d720 [code]
 *   slot 7 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 7 of 0x14201d990 vtable_14201d990 [code]
 *   slot 7 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 7 of 0x14201dfc8 vtable_14201dfc8 [code]
 * interface:
 *   signature: i8@rax sub_14152abe0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x14152abe0 sub_14152abe0 (111 bytes)
// likely: the result (heuristic)
int8_t sub_14152abe0(struct class_14201a6b0 *this, uint64_t a2, void *a3, uint8_t a4)
{
    void *v1;
    uint8_t v2;
    uint8_t local_28[2];

    v1 = (void *)(uint64_t)this->vt;
    *(uint16_u *)local_28 = 0;
    if ((uint8_t)((struct class_14201a6b0_vtbl *)v1)->vf5__purecall(this) /* likely */ == 0) {
        v2 = 0;
    } else {
        *(uint8_t *)&local_28[1] = a4;
        sub_141521670((void *)this + 24, a3, local_28);
        v2 = 1;
    }
    if (*(uint8_t *)local_28 >= 5) {
        sub_1414e77a0(local_28);
    }
    return v2;
}
