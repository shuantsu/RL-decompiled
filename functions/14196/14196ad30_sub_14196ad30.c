/* sub_14196ad30 @ 0x14196ad30
 * 217 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420a59c0 slot 1, class_1420a59d8 slot 1
 * vtable slots:
 *   slot 1 of 0x1420a59c0 vtable_1420a59c0 [code]
 *   slot 1 of 0x1420a59d8 vtable_1420a59d8 [code]
 * interface:
 *   signature: i8@rax sub_14196ad30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196ad30_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14196ad30_0) == 112, "");

// 0x14196ad30 sub_14196ad30 (217 bytes)
// likely: the result (heuristic)
int8_t sub_14196ad30(struct s_14196ad30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v4, v6, v7, v8;
    uint16_t v10;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x30_32;
    v2 = a2;
    do {
        v3 = v2 << 2;
        v4 = 0;
        do {
            if (v3 >> 5 < v1 && (*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v3 >> 5 << 2)) >> (v3 & 0x1f)) & 1) goto continue_14196ada0;
            if (*(uint16_u *)(a1->f0x68_64 + ((v4 + (uint64_t)(uint32_t)v2 * 6) << 1)) == a3) {
                v5 = ~shl32(1, (uint8_t)(v3 & 0x1f));
                v6 = (uint64_t)v3 >> 5 << 2;
                v7 = a1->f0x8_64 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v7 & v5;
                v8 = a1->f0x18_64 + v6;
                *(uint32_u *)v8 = *(uint32_u *)v8 & v5;
                return 1;
            }
        continue_14196ada0:
            v9 = v3 + 1;
            v3 = v9;
            v4 = v4 + 1;
        } while ((uint32_t)v2 * 0xfffffffc + v3 < 4);
        v10 = *(uint16_u *)(a1->f0x68_64 + (uint64_t)(uint32_t)v2 * 12 + 8);
        v2 = v10;
    } while (v10 != 0);
    return 0;
}
