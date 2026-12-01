/* class_14202a3d8::vf16 @ 0x141576830
 * name: class_14202a3d8::vf16 (vtable); C name class_14202a3d8__vf16
 * 28 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576840 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: i64@rax class_14202a3d8__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h */

struct s_141576830_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576830_2) == 24, "");

// 0x141576830 class_14202a3d8__vf16 (28 bytes)
// likely: the result (heuristic)
uint64_t class_14202a3d8__vf16(struct class_14202a3d8 *this, uint64_t a2, struct s_141576830_2 *a3)
{
    this->vt->vf9(this, a2, a3->f0x10_64) /* likely */;
    return a2;
}
