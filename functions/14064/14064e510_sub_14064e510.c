/* sub_14064e510 @ 0x14064e510
 * 27 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c1f360 slot 3, class_141c2a9e0 slot 3, class_141e70d08 slot 3, class_141e9a760 slot 3, class_141ecc8e0 slot 3, class_141ecd168 slot 3
 * vtable slots:
 *   slot 3 of 0x141c1fb60 vtable_141c1fb60 [code]
 *   slot 3 of 0x141c2b1e0 vtable_141c2b1e0 [code]
 *   slot 3 of 0x141e71540 vtable_141e71540 [code]
 *   slot 3 of 0x141e9af60 vtable_141e9af60 [code]
 *   slot 3 of 0x141ecd118 vtable_141ecd118 [code]
 *   slot 3 of 0x141ecd9a0 vtable_141ecd9a0 [code]
 * interface:
 *   signature: i32@rax sub_14064e510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13cf8; /* likely: a class, its layout is in types.h */

struct s_14064e510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint8_t f0x2cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064e510_32) == 717, "");

// 0x14064e510 sub_14064e510 (27 bytes)
// likely: the result (heuristic)
int32_t sub_14064e510(struct class_141c13cf8 *this)
{
    struct s_14064e510_32 *v1;

    v1 = *(ptr_u *)((void *)this + 24);
    if (v1 == NULL || (v1->f0x2cc_8 & 1) == 0) {
        return 0;
    }
    return 1;
}
