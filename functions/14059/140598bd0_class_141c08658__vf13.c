/* class_141c08658::vf13 @ 0x140598bd0
 * name: class_141c08658::vf13 (vtable); C name class_141c08658__vf13
 * 117 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598be0 sub_1403b6a50
 *   0x140598c00 sub_140340df0
 *   0x140598c14 (indirect)
 *   0x140598c35 sub_140340df0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08658 (slot 13, overrides class_141c07340::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: void class_141c08658__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c08658::vf61 at 0x140590148, through class_141c08658::vf13
 */
struct s_140598bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598bd0_1) == 12, "");

struct class_141c08658; /* likely: a class, its layout is in types.h */

// 0x140598bd0 class_141c08658__vf13 (117 bytes)
// likely: that there is no result (heuristic)
void class_141c08658__vf13(struct class_141c08658 *this, struct s_140598bd0_1 *a2)
{
    sub_1403b6a50(this, a2);
    sub_140340df0((void *)this + 136, a2, this, 0xffffffff, 0);
    if ((int32_t)a2->f0x8_32 <= 599) {
        this->vt->vf97(this) /* likely */;
    }
    sub_140340df0((void *)this + 376, a2, this, 0xffffffff, 0);
    return;
}
