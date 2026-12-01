/* class_141b8ba20::vf14 @ 0x14050d3a0
 * name: class_141b8ba20::vf14 (vtable); C name class_141b8ba20__vf14
 * 49 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8ba20 (slot 14, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 14 of 0x141b91380 vtable_141b91380 [code]
 *   slot 14 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i32@rax class_141b8ba20__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_14050d3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint8_t f0x500_8;
    uint8_t _pad_0x501[735];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d3a0_32) == 2020, "");

// 0x14050d3a0 class_141b8ba20__vf14 (49 bytes)
// likely: the result (heuristic)
int32_t class_141b8ba20__vf14(struct class_141b8ba20 *this)
{
    struct s_14050d3a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14050d3a0_32 *)this->f0xe8_64;
    if ((v1->f0x7e0_32 & 0x1000) != 0) {
        v2 = v1->f0x500_8;
        if (v2 > 8 || !(((uint32_t)323 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return 1;
        }
    }
    return 0;
}
