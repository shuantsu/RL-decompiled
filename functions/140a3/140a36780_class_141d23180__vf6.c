/* class_141d23180::vf6 @ 0x140a36780
 * name: class_141d23180::vf6 (vtable); C name class_141d23180__vf6
 * 60 bytes, 7 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2080 g_1422c2080 read 4
 *   0x1423b8ee8 g_1423b8ee8 read 4
 *   0x1424fec10 g_1424fec10 read 4
 * class: class_141d23180 (slot 6, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 6 of 0x141d23180 vtable_141d23180 [code]
 * interface:
 *   signature: i32@rax class_141d23180__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a36780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a36780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36780_1) == 24, "");

struct class_141d23180; /* likely: a class, its layout is in types.h; fields used here: f0x58_32 */

struct s_140a36780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36780_32) == 64, "");

// 0x140a36780 class_141d23180__vf6 (60 bytes)
// likely: the result (heuristic)
int32_t class_141d23180__vf6(struct class_141d23180 *this, struct s_140a36780_1 *a2)
{
    if (*(uint32_u *)(a2->f0x10_64 + 60) == 0) {
        return 0;
    }
    if (this->f0x58_f32 > 0.01f && *(uint32_u *)&g_1422c2080 != 0 && *(uint32_u *)&g_1424fec10 == 0 && *(uint32_u *)&g_1423b8ee8 == 0) {
        return 1;
    }
    return 0;
}
