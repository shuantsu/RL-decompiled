/* class_141ce1ec0::vf211 @ 0x140900e80
 * name: class_141ce1ec0::vf211 (vtable); C name class_141ce1ec0__vf211
 * 76 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900e92 sub_1405f7530
 *   0x140900ebc sub_1405d8590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1ec0 (slot 211, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 211 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 211 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 211 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 211 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 211 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 211 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf211(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_140900e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1256];
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[16];
    uint8_t f0x4fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900e80_32) == 1277, "");

// 0x140900e80 class_141ce1ec0__vf211 (76 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf211(struct class_141ce1ec0 *this, uint32_t a2, uint32_t a3)
{
    struct s_140900e80_32 *v1;

    sub_1405f7530(this, a3);
    if (a2 != 0) {
        v1 = (struct s_140900e80_32 *)this->f0x270_64;
        if ((v1->f0x4e8_32 & 0x200000) == 0 && (v1->f0x4fc_8 & 1) == 0) {
            return;
        }
    }
    sub_1405d8590(this, a2);
    return;
}
