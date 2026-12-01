/* class_1420145e8::vf14 @ 0x141416020
 * name: class_1420145e8::vf14 (vtable); C name class_1420145e8__vf14
 * 26 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420145e8 (slot 14, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 14 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i8@rax class_1420145e8__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_141416020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416020_32) == 25, "");

// 0x141416020 class_1420145e8__vf14 (26 bytes)
// likely: the result (heuristic)
int8_t class_1420145e8__vf14(struct class_1420145e8 *this)
{
    if ((*(uint8_t *)(this->f0x28_64 + 24) & 4) == 0) {
        if ((*(uint8_t *)(this->f0x30_64 + 24) & 4) == 0) {
            return 0;
        }
    }
    return 1;
}
