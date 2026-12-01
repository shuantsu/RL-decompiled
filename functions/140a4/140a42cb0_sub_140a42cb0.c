/* sub_140a42cb0 @ 0x140a42cb0
 * 19 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d23de8 slot 4, class_141d273a0 slot 4, class_141d27480 slot 4, class_141d2ef90 slot 4
 * vtable slots:
 *   slot 4 of 0x141d23de8 vtable_141d23de8 [code]
 *   slot 4 of 0x141d273a0 vtable_141d273a0 [code]
 *   slot 4 of 0x141d27480 vtable_141d27480 [code]
 *   slot 4 of 0x141d2ef90 vtable_141d2ef90 [code]
 * interface:
 *   signature: void sub_140a42cb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a42cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42cb0_1) == 164, "");

struct s_140a42cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140a42cb0_1 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42cb0_0) == 52, "");

// 0x140a42cb0 sub_140a42cb0 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140a42cb0(struct s_140a42cb0_0 *a1, struct s_140a42cb0_1 *a2)
{
    a1->f0x28_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x30_32 = a2->f0xa0_32;
    }
    return;
}
