/* class_1420a4020::vf32 @ 0x14194d500
 * name: class_1420a4020::vf32 (vtable); C name class_1420a4020__vf32
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194d50d sub_1419644e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4020 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x1420a4020 vtable_1420a4020 [code]
 * interface:
 *   signature: void class_1420a4020__vf32(i64 a0@rcx, i16 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x28_64 */

struct s_1419644e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14194d500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d500_32) == 8924, "");

// 0x14194d500 class_1420a4020__vf32 (37 bytes)
// likely: that there is no result (heuristic)
void class_1420a4020__vf32(struct class_1420a4020 *this, uint16_t a2, uint64_t a3, uint64_t a4)
{
    sub_1419644e0(this->f0x28_64, a2, __noarg, a4);
    this->f0x14_32 = *(uint32_u *)(this->f0x8_64 + 8920);
    return;
}
