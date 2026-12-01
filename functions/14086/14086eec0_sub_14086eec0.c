/* sub_14086eec0 @ 0x14086eec0
 * 84 bytes, 9 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 100, class_141c810a8 slot 100, class_141caac48 slot 100, class_141caafe8 slot 100, class_141cab388 slot 100, class_141cb88a0 slot 100, class_141cb8bf0 slot 100, class_141cb8f40 slot 100, … (125 in all)
 * vtable slots:
 *   slot 100 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 100 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 100 of 0x141caac48 vtable_141caac48 [code]
 *   slot 100 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 100 of 0x141cab388 vtable_141cab388 [code]
 *   slot 100 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 100 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 100 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 100 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 100 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 100 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 100 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 100 of 0x141cba320 vtable_141cba320 [code]
 *   slot 100 of 0x141cba670 vtable_141cba670 [code]
 *   slot 100 of 0x141cba9c0 vtable_141cba9c0 [code]
 *   slot 100 of 0x141cbad10 vtable_141cbad10 [code]
 * interface:
 *   signature: void sub_14086eec0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086eec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[39];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086eec0_0) == 268, "");

// 0x14086eec0 sub_14086eec0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14086eec0(struct s_14086eec0_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2, v5;
    uint32_t v4;

    if ((a1->f0xd8_8 & 0x10) == 0) {
        return;
    }
    if ((int32_t)a1->f0x108_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x100_64 + v1 + 32;
        v4 = *(uint32_u *)v3;
        if (((uint8_t)v4 & 2) == 0 && (((uint8_t)v4 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v3 = v4 | 1;
        }
        v5 = v2 + 1;
        v1 = v1 + 72;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x108_32);
    return;
}
