/* sub_140461680 @ 0x140461680
 * 19 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b94248 slot 4, class_141bb0250 slot 4, class_141c09600 slot 4, class_141d23e50 slot 4, class_141d2a728 slot 4, class_141d2ece0 slot 4, class_141d2ed48 slot 4, class_141d2edb0 slot 4
 * vtable slots:
 *   slot 4 of 0x141b94248 vtable_141b94248 [code]
 *   slot 4 of 0x141bb0250 vtable_141bb0250 [code]
 *   slot 4 of 0x141c09600 vtable_141c09600 [code]
 *   slot 4 of 0x141d23e50 vtable_141d23e50 [code]
 *   slot 4 of 0x141d2a728 vtable_141d2a728 [code]
 *   slot 4 of 0x141d2ece0 vtable_141d2ece0 [code]
 *   slot 4 of 0x141d2ed48 vtable_141d2ed48 [code]
 *   slot 4 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: void sub_140461680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140461680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461680_1) == 164, "");

struct s_140461680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140461680_1 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461680_0) == 44, "");

// 0x140461680 sub_140461680 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140461680(struct s_140461680_0 *a1, struct s_140461680_1 *a2)
{
    a1->f0x20_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x28_32 = a2->f0xa0_32;
    }
    return;
}
