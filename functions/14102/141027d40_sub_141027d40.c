/* sub_141027d40 @ 0x141027d40
 * 58 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027d5d class_1420a2590::vf43
 * tail calls:
 *   sub_1410505c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 16, class_141f1f458 slot 16, class_141f21c18 slot 16
 * vtable slots:
 *   slot 16 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 16 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 16 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void sub_141027d40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct s_141027d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_141027d40_32 * */
    uint8_t _pad_0x1c0[144];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027d40_0) == 596, "");

struct s_141027d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027d40_32) == 36, "");

// 0x141027d40 sub_141027d40 (58 bytes)
void sub_141027d40(struct s_141027d40_0 *a1, struct class_1420a2590 *a2)
{
    class_1420a2590__vf43(a2, *(uint32_u *)(a1->f0x1b8_64 + 32));
    sub_1410505c0(a2, a1->f0x250_32); return;
}
