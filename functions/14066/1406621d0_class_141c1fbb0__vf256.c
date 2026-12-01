/* class_141c1fbb0::vf256 @ 0x1406621d0
 * name: class_141c1fbb0::vf256 (vtable); C name class_141c1fbb0__vf256
 * 143 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066220c sub_14064df30
 *   0x140662228 sub_14064df30
 *   0x140662244 sub_14064df30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1fbb0 (slot 256, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 256 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 256 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 256 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 256 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1fbb0__vf256(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a37d, through class_141c1fbb0::vf256
 */
struct s_1406621d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406621d0_1) == 716, "");

struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x4d8_16, f0x4dc_16, f0x4e0_16, f0x4e0_32, f0x4e8_32, f0x4ec_32, f0x4f0_32 */

// 0x1406621d0 class_141c1fbb0__vf256 (143 bytes)
// likely: that there is no result (heuristic)
void class_141c1fbb0__vf256(struct class_141c1fbb0 *this, struct s_1406621d0_1 *a2, uint128_t a3)
{
    uint64_t v1, v4;
    uint16_t v2, v5;
    uint32_t v3, v6;

    if ((a2->f0x2c8_32 & 0x40000) != 0) {
        this->f0x4e0_32 = 0;
    }
    v1 = sub_14064df30(a3, this->f0x4e8_32, this->f0x4d8_16);
    v2 = this->f0x4dc_16;
    v3 = this->f0x4ec_32;
    this->f0x4e8_32 = v1;
    v4 = sub_14064df30(a3, v3, v2);
    v5 = this->f0x4e0_16;
    v6 = this->f0x4f0_32;
    this->f0x4ec_32 = v4;
    this->f0x4f0_32 = (uint32_t)sub_14064df30(a3, v6, v5);
    return;
}
