/* class_141d665b8::vf79 @ 0x140ba8a50
 * name: class_141d665b8::vf79 (vtable); C name class_141d665b8__vf79
 * 31 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d665b8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d665b8 vtable_141d665b8 [code]
 * interface:
 *   signature: i32@rax class_141d665b8__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba8a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140ba8a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8a50_1) == 312, "");

struct class_141d665b8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x70_64 */

struct s_140ba8a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8a50_32) == 104, "");

// 0x140ba8a50 class_141d665b8__vf79 (31 bytes)
// likely: the result (heuristic)
int32_t class_141d665b8__vf79(struct class_141d665b8 *this, struct s_140ba8a50_1 *a2, int32_t a3)
{
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = a3;
    this->f0x70_64 = (int64_t)a3 * 88 + *(uint64_u *)(a2->f0x130_64 + 96);
    return a3;
}
