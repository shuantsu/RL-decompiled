/* class_141f42120::vf6 @ 0x14111cdc0
 * name: class_141f42120::vf6 (vtable); C name class_141f42120__vf6
 * 38 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f42120 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f42120 vtable_141f42120 [code]
 * interface:
 *   signature: i32@rax class_141f42120__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

struct s_14111cdc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111cdc0_32) == 12, "");

// 0x14111cdc0 class_141f42120__vf6 (38 bytes)
// likely: the result (heuristic)
int32_t class_141f42120__vf6(struct class_141f42120 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14111cdc0_32 *v1;

    v1 = (struct s_14111cdc0_32 *)a5;
    this->f0x8_64 = a4;
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    this->f0x20_64 = v1->f0x0_64;
    this->f0x28_32 = v1->f0x8_32;
    return 1;
}
