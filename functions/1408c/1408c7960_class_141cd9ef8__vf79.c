/* class_141cd9ef8::vf79 @ 0x1408c7960
 * name: class_141cd9ef8::vf79 (vtable); C name class_141cd9ef8__vf79
 * 34 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1408bbed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cd9ef8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141cd9ef8 vtable_141cd9ef8 [code]
 * interface:
 *   signature: void class_141cd9ef8__vf79(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a tail call may also read r8, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c7960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c7960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7960_1) == 144, "");

struct class_141cd9ef8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1408c7960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408bbed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7960_32) == 152, "");

struct s_1408bbed0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c7960 class_141cd9ef8__vf79 (34 bytes)
// likely: that there is no result (heuristic)
void class_141cd9ef8__vf79(struct class_141cd9ef8 *this, struct s_1408c7960_1 *a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    sub_1408bbed0(*(uint64_u *)(a2->f0x88_64 + 144), this->f0x70_64, a3, (uint32_t)a5, this); return;
}
