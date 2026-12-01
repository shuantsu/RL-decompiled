/* class_14201a978::vf12 @ 0x14150b700
 * name: class_14201a978::vf12 (vtable); C name class_14201a978__vf12
 * 65 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150b716 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201a978 (slot 12, introduced; also inherited by 34 classes)
 * vtable slots:
 *   slot 12 of 0x14201a978 vtable_14201a978 [code]
 *   slot 12 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 12 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 12 of 0x14201b850 vtable_14201b850 [code]
 *   slot 12 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 12 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 12 of 0x14201c028 vtable_14201c028 [code]
 *   slot 12 of 0x14201c7e0 vtable_14201c7e0 [code]
 *   slot 12 of 0x14201cea0 vtable_14201cea0 [code]
 *   slot 12 of 0x14201d110 vtable_14201d110 [code]
 *   slot 12 of 0x14201d338 vtable_14201d338 [code]
 *   slot 12 of 0x14201d5a8 vtable_14201d5a8 [code]
 *   slot 12 of 0x14201d7d0 vtable_14201d7d0 [code]
 *   slot 12 of 0x14201da40 vtable_14201da40 [code]
 *   slot 12 of 0x14201de50 vtable_14201de50 [code]
 *   slot 12 of 0x14201e078 vtable_14201e078 [code]
 * interface:
 *   signature: i8@rax class_14201a978__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150b700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b700_1) == 112, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x14150b700 class_14201a978__vf12 (65 bytes)
// likely: the result (heuristic)
int8_t class_14201a978__vf12(struct class_14201a978 *this, struct s_14150b700_1 *a2)
{
    if ((uint8_t)VCALL(a2, 13)(a2) /* likely */ != 0) {
        if (this->f0x68_64 == a2->f0x68_64) {
            return 1;
        }
    }
    return 0;
}
