/* sub_14196aba0 @ 0x14196aba0
 * 181 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420a59c0 slot 2, class_1420a59d8 slot 2
 * vtable slots:
 *   slot 2 of 0x1420a59c0 vtable_1420a59c0 [code]
 *   slot 2 of 0x1420a59d8 vtable_1420a59d8 [code]
 * interface:
 *   signature: i32@rax sub_14196aba0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196aba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196aba0_0) == 112, "");

// 0x14196aba0 sub_14196aba0 (181 bytes)
// likely: the result (heuristic)
int32_t sub_14196aba0(struct s_14196aba0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v3, v6;
    uint16_t v9;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = v1 << 2;
        v4 = 4;
        do {
            if (v3 >> 5 >= a1->f0x30_32 || !((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v3 >> 5 << 2)) >> (v3 & 0x1f)) & 1)) {
                v5 = (uint64_t)v3 >> 5 << 2;
                v6 = ~shl32(1, (uint8_t)(v3 & 0x1f));
                v7 = a1->f0x8_64 + v5;
                *(uint32_u *)v7 = *(uint32_u *)v7 & v6;
                v8 = v5 + a1->f0x18_64;
                *(uint32_u *)v8 = *(uint32_u *)v8 & v6;
                v2 = v2 + 1;
            }
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        v9 = *(uint16_u *)(a1->f0x68_64 + (uint64_t)(uint32_t)v1 * 12 + 8);
        v1 = v9;
    } while (v9 != 0);
    return v2;
}
