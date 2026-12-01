/* class_141bc49b8::vf85 @ 0x1404e7a90
 * name: class_141bc49b8::vf85 (vtable); C name class_141bc49b8__vf85
 * 50 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc49b8 (slot 85, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 85 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: i32@rax class_141bc49b8__vf85(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_1404e7a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7a90_32) == 324, "");

// 0x1404e7a90 class_141bc49b8__vf85 (50 bytes)
// likely: the result (heuristic)
int32_t class_141bc49b8__vf85(struct class_141bc49b8 *this, int32_t a2)
{
    if (a2 >= (int32_t)this->f0xd0_32) {
        return 1;
    }
    return ~*(uint32_u *)(*(uint64_u *)(this->f0xc8_64 + (int64_t)a2 * 80) + 320) & 1;
}
