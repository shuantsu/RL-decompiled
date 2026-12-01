/* class_141d5e630::vf96 @ 0x140b7b540
 * name: class_141d5e630::vf96 (vtable); C name class_141d5e630__vf96
 * 58 bytes, 5 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5e630 (slot 96, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 96 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i32@rax class_141d5e630__vf96(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140b7b540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[72];
    uint32_t f0x344_32;
    uint8_t f0x348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b540_32) == 841, "");

// 0x140b7b540 class_141d5e630__vf96 (58 bytes)
// likely: the result (heuristic)
uint32_t class_141d5e630__vf96(struct class_141d5e630 *this)
{
    struct s_140b7b540_32 *v1;
    int32_t v2;
    uint32_t v3, v4;

    v1 = (struct s_140b7b540_32 *)this->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x344_32;
    if ((v1->f0x348_8 & 1) == 0) {
        v3 = v1->f0x2f8_32;
        v4 = v2 > 0 ? v2 : 1;
        return v4 <= v3 ? v4 : v3;
    }
    return v2 > 0 ? v2 : 1;
}
