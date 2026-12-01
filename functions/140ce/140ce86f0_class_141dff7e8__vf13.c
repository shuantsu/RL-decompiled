/* class_141dff7e8::vf13 @ 0x140ce86f0
 * name: class_141dff7e8::vf13 (vtable); C name class_141dff7e8__vf13
 * 36 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140643a20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dff7e8 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: ? class_141dff7e8__vf13(i64 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct s_140ce86f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce86f0_32) == 36, "");

// 0x140ce86f0 class_141dff7e8__vf13 (36 bytes)
uint64_t class_141dff7e8__vf13(struct class_141dff7e8 *this)
{
    *(uint32_u *)(*(uint64_u *)&g_14250b8e8 + 32) = 0;
    this->f0x78_32 = 1;
    return sub_140643a20(1, 2);
}
