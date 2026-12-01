/* sub_140f7ebe0 @ 0x140f7ebe0
 * 143 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f7ebe0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7ebe0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ebe0_0) == 88, "");

// 0x140f7ebe0 sub_140f7ebe0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_140f7ebe0(struct s_140f7ebe0_0 *a1, uint8_t a2)
{
    int32_t v1, v2, v3, v4, v11, v12, v13;
    uint64_t v5;
    uint32_t v6, v7;
    int64_t v8;
    uint8_t v9, v10;

    if ((int32_t)a1->f0x4_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x0_32;
        if (v2 < 1) goto continue_b10;
        v3 = v2;
        v4 = 0;
        do {
            v5 = a1->f0x38_64 + ((int64_t)(v3 * v1 + v4) << 2);
            v6 = *(uint32_u *)v5 & 0xffffff;
            v7 = *(uint8_t *)(v5 + 3) + v6;
            if (v6 >= v7) goto continue_140f7ec56;
            v8 = v6;
            do {
                v9 = *(uint8_t *)(a1->f0x40_64 + (v8 << 3) + 7);
                if (v9 <= a2) {
                    v10 = v9;
                } else {
                    v10 = a2;
                }
                *(uint8_t *)(v8 + a1->f0x50_64) = v10;
                v8 = v8 + 1;
            } while (v8 < (int64_t)(uint64_t)v7);
        continue_140f7ec56:
            v11 = a1->f0x0_32;
            v12 = v4 + 1;
            v3 = v11;
            v4 = v12;
        } while (v4 < v3);
    continue_b10:
        v13 = v1 + 1;
        v1 = v13;
    } while (v1 < (int32_t)a1->f0x4_32);
    return;
}
