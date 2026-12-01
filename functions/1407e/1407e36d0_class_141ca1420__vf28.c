/* class_141ca1420::vf28 @ 0x1407e36d0
 * name: class_141ca1420::vf28 (vtable); C name class_141ca1420__vf28
 * 25 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ca1420 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax class_141ca1420__vf28(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1420; /* likely: a class, its layout is in types.h */

struct s_1407e36d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct class_1367 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e36d0_1) == 144, "");

// 0x1407e36d0 class_141ca1420__vf28 (25 bytes)
// likely: the result (heuristic)
int32_t class_141ca1420__vf28(struct class_141ca1420 *this, struct s_1407e36d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    *(uint32_u *)a5 = 1;
    a2->f0x88_64 = (uint64_t)this;
    return 1;
}
