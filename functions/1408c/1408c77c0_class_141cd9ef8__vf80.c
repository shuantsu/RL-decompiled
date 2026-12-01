/* class_141cd9ef8::vf80 @ 0x1408c77c0
 * name: class_141cd9ef8::vf80 (vtable); C name class_141cd9ef8__vf80
 * 43 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c77e1 sub_1408bbed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141cd9ef8 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141cd9ef8 vtable_141cd9ef8 [code]
 * interface:
 *   signature: void class_141cd9ef8__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c77c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c77c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c77c0_1) == 144, "");

struct class_141cd9ef8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_1408c77c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408bbed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c77c0_32) == 152, "");

struct s_1408bbed0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c77c0 class_141cd9ef8__vf80 (43 bytes)
// likely: that there is no result (heuristic)
void class_141cd9ef8__vf80(struct class_141cd9ef8 *this, struct s_1408c77c0_1 *a2)
{
    sub_1408bbed0(*(uint64_u *)(a2->f0x88_64 + 144), this->f0x78_64, 0.0, 0.0, this);
    return;
}
