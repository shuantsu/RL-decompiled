/* class_141e1c868::vf8 @ 0x140d37670
 * name: class_141e1c868::vf8 (vtable); C name class_141e1c868__vf8
 * 57 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * class: class_141e1c868 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1c868 vtable_141e1c868 [code]
 * interface:
 *   signature: i32@rax class_141e1c868__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d23990 at 0x140d23a47, through class_141e1c868::vf8
 */
struct class_141e1c868; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_8, f0x58_64 */

// 0x140d37670 class_141e1c868__vf8 (57 bytes)
// likely: the result (heuristic)
int32_t class_141e1c868__vf8(struct class_141e1c868 *this, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x18_64 = v1;
    this->f0x58_8 = *(uint8_t *)&g_1425097b8;
    return 1;
}
