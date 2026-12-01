/* class_141c832e8::vf78 @ 0x140709e30
 * name: class_141c832e8::vf78 (vtable); C name class_141c832e8__vf78
 * 29 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c832e8 (slot 78, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 78 of 0x141c832e8 vtable_141c832e8 [code]
 *   slot 78 of 0x141c83828 vtable_141c83828 [code]
 * interface:
 *   signature: i64@rax class_141c832e8__vf78(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c832e8::vf81 at 0x14070efcc, through class_141c832e8::vf78
 * virtual caller (likely): class_141c832e8::vf83 at 0x14071e7c0, through class_141c832e8::vf78
 */
struct class_141c832e8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140709e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709e30_32) == 249, "");

// 0x140709e30 class_141c832e8__vf78 (29 bytes)
// likely: the result (heuristic)
uint64_t class_141c832e8__vf78(struct class_141c832e8 *this)
{
    struct s_140709e30_32 *v1;

    v1 = (struct s_140709e30_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0xf8_8 & 0x10) == 0 ? (uint64_t)v1 : 0;
}
