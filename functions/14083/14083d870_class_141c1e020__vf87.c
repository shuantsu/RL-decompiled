/* class_141c1e020::vf87 @ 0x14083d870
 * name: class_141c1e020::vf87 (vtable); C name class_141c1e020__vf87
 * 31 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1e020 (slot 87, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 87 of 0x141c1e020 vtable_141c1e020 [code]
 * interface:
 *   signature: i32@rax class_141c1e020__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083d870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_14083d870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d870_1) == 680, "");

struct class_141c1e020; /* likely: a class, its layout is in types.h */

struct s_14083d870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d870_32) == 968, "");

// 0x14083d870 class_141c1e020__vf87 (31 bytes)
// likely: the result (heuristic)
int32_t class_141c1e020__vf87(struct class_141c1e020 *this, struct s_14083d870_1 *a2)
{
    struct s_14083d870_32 *v1;

    v1 = (struct s_14083d870_32 *)a2->f0x2a0_64;
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0x3c0_64 != (uint64_t)this;
}
