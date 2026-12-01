/* class_141f1c930::vf17 @ 0x14102cfa0
 * name: class_141f1c930::vf17 (vtable); C name class_141f1c930__vf17
 * 24 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14105a640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c930 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: void class_141f1c930__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141027f90_1; /* likely: accessed elsewhere (types.h) */

struct s_14102cfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cfa0_32) == 210, "");

// 0x14102cfa0 class_141f1c930__vf17 (24 bytes)
// likely: that there is no result (heuristic)
void class_141f1c930__vf17(struct class_141f1c930 *this, struct s_141027f90_1 *a2)
{
    struct s_14102cfa0_32 *v1;

    v1 = (struct s_14102cfa0_32 *)this->f0x68_64;
    if (v1 == NULL || (int16_t)v1->f0xd0_16 <= 0) {
        return;
    }
    sub_14105a640(this, a2); return;
}
