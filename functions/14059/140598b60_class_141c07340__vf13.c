/* class_141c07340::vf13 @ 0x140598b60
 * name: class_141c07340::vf13 (vtable); C name class_141c07340__vf13
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598b70 sub_1403b6a50
 *   0x140598b90 sub_140340df0
 *   0x140598ba4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07340 (slot 13, overrides sub_1403b6a50; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141c07340 vtable_141c07340 [code]
 *   slot 13 of 0x141c08038 vtable_141c08038 [code]
 *   slot 13 of 0x141c08348 vtable_141c08348 [code]
 *   slot 13 of 0x141c08968 vtable_141c08968 [code]
 *   slot 13 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 13 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 13 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 13 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 13 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c07340__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c08c78::vf61 at 0x140590292, through class_141c08c78::vf13
 */
struct s_140598b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598b60_1) == 12, "");

struct class_141c07340; /* likely: a class, its layout is in types.h */

// 0x140598b60 class_141c07340__vf13 (85 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf13(struct class_141c07340 *this, struct s_140598b60_1 *a2)
{
    sub_1403b6a50(this, a2);
    sub_140340df0((void *)this + 136, a2, this, 0xffffffff, 0);
    if ((int32_t)a2->f0x8_32 <= 599) {
        this->vt->vf97(this) /* likely */;
    }
    return;
}
