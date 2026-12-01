/* class_141f23d50::vf9 @ 0x1410a6990
 * name: class_141f23d50::vf9 (vtable); C name class_141f23d50__vf9
 * 50 bytes, 3 blocks, 12 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23d50 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 9 of 0x141f24178 vtable_141f24178 [code]
 *   slot 9 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f24298::vf4 at 0x1410aa7ab, through class_141f24298::vf9 (vf9_Bytes)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x78_32, f0xac_32, f0xb0_32 */

struct s_1410a6990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1076];
    union { uint32_t f0x434_32; float f0x434_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6990_32) == 1080, "");

// 0x1410a6990 class_141f23d50__vf9 (50 bytes)
// likely: the result (heuristic)
uint32_t class_141f23d50__vf9(struct class_141f23d50 *this)
{
    uint32_t v1, v2;

    if (this->f0x78_32 != 2) {
        v1 = this->f0xb0_32;
        v2 = f32_to_i64_trunc(*(float_u *)(this->f0x60_64 + 1076) * this->f0xac_f32);
        return v1 > v2 ? v1 : v2;
    }
    return this->f0xac_32;
}
