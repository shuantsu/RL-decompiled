/* class_141d26e00::vf41 @ 0x140a53ba0
 * name: class_141d26e00::vf41 (vtable); C name class_141d26e00__vf41
 * 31 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d26e00 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: i32@rax class_141d26e00__vf41(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x6f10_32 */

struct s_140a53ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53ba0_32) == 120, "");

// 0x140a53ba0 class_141d26e00__vf41 (31 bytes)
// likely: the result (heuristic)
int32_t class_141d26e00__vf41(struct class_141d26e00 *this)
{
    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112) == (uint64_t)this || this->f0x6f10_32 != 0) {
        return 1;
    }
    return 0;
}
