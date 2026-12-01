/* class_1420a4020::vf4 @ 0x14194d100
 * name: class_1420a4020::vf4 (vtable); C name class_1420a4020__vf4
 * 50 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194d11a sub_14194e230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4020 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420a4020 vtable_1420a4020 [code]
 * interface:
 *   signature: void class_1420a4020__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194d100_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d100_1) == 12, "");

struct class_1420a4020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x25_32, f0x29_32, f0x2d_32 */

struct s_14194d100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d100_32) == 8924, "");

// 0x14194d100 class_1420a4020__vf4 (50 bytes)
// likely: that there is no result (heuristic)
void class_1420a4020__vf4(struct class_1420a4020 *this, struct s_14194d100_1 *a2)
{
    this->f0x25_32 = a2->f0x0_32;
    this->f0x29_32 = a2->f0x4_32;
    this->f0x2d_32 = a2->f0x8_32;
    sub_14194e230(this);
    this->f0x14_32 = *(uint32_u *)(this->f0x8_64 + 8920);
    return;
}
