/* class_1420a4020::vf33 @ 0x14194d530
 * name: class_1420a4020::vf33 (vtable); C name class_1420a4020__vf33
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194d53d sub_141964320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4020 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x1420a4020 vtable_1420a4020 [code]
 * interface:
 *   signature: void class_1420a4020__vf33(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x28_64 */

struct s_141964320_0; /* likely: accessed elsewhere (types.h) */

struct s_14194d530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d530_32) == 8924, "");

// 0x14194d530 class_1420a4020__vf33 (37 bytes)
// likely: that there is no result (heuristic)
void class_1420a4020__vf33(struct class_1420a4020 *this, uint128_t a2)
{
    sub_141964320(this->f0x28_64, a2);
    this->f0x14_32 = *(uint32_u *)(this->f0x8_64 + 8920);
    return;
}
