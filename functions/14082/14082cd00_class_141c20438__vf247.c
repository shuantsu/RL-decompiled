/* class_141c20438::vf247 @ 0x14082cd00
 * name: class_141c20438::vf247 (vtable); C name class_141c20438__vf247
 * 52 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082cd29 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 247, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 247 of 0x141c20438 vtable_141c20438 [code]
 *   slot 247 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 247 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 247 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 247 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 247 of 0x141eda310 vtable_141eda310 [code]
 *   slot 247 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 247 of 0x141edb440 vtable_141edb440 [code]
 *   slot 247 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 247 of 0x141edc570 vtable_141edc570 [code]
 *   slot 247 of 0x141edce08 vtable_141edce08 [code]
 *   slot 247 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf247(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf125 at 0x140837b71, through class_141c20438::vf247
 */
struct s_14082cd00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cd00_2) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_8 */

// 0x14082cd00 class_141c20438__vf247 (52 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf247(struct class_141c20438 *this, uint64_t a2, struct s_14082cd00_2 *a3)
{
    uint8_t local_18[24];

    this->vt->vf120(this, this->f0x2d0_8, a2, local_18, a3->f0x0_64, a3->f0x8_32) /* likely */;
    return;
}
