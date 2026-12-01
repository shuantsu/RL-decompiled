/* sub_140c28f10 @ 0x140c28f10
 * 23 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c648 slot 11, class_141ef0190 slot 11, class_141ef02e0 slot 11
 * vtable slots:
 *   slot 11 of 0x141d8c648 vtable_141d8c648 [code]
 *   slot 11 of 0x141ef0190 vtable_141ef0190 [code]
 *   slot 11 of 0x141ef02e0 vtable_141ef02e0 [code]
 * interface:
 *   signature: i32@rax sub_140c28f10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c28f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28f10_0) == 96, "");

// 0x140c28f10 sub_140c28f10 (23 bytes)
// likely: the result (heuristic)
int32_t sub_140c28f10(struct s_140c28f10_0 *a1)
{
    if (a1->f0x48_32 != 0 || a1->f0x58_64 != 0) {
        return 0;
    }
    return 1;
}
