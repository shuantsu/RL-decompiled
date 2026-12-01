/* sub_141969980 @ 0x141969980
 * 267 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141969980(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141969980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141969980_0) == 136, "");

// 0x141969980 sub_141969980 (267 bytes)
// likely: the result (heuristic)
int8_t sub_141969980(struct s_141969980_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint32_t v2, v10, v13, v15;
    bool v3, v12;
    uint64_t v4, v7, v8, v9, v11;
    uint16_t v5, v14;

    v1 = *(ptr_u *)a1->f0x80_64;
    v2 = 0;
    for (;;) {
        v3 = v2 != 0;
        v4 = (uint64_t)(v3 ? a3 : a2) << 5;
        v5 = *(uint16_u *)(v1 + v4 + 28);
        if (v5 == 0) goto continue_b8;
        v6 = (void *)a1->f0x28_64;
        v7 = v5;
        do {
            v4 = (uint32_t)(v7 << 2);
            v8 = 0;
            do {
                v9 = (uint64_t)(uint32_t)v4 >> 5 << 2;
                v10 = (uint32_t)v4 & 0x1f;
                if (lshr32(*(uint32_u *)(v6 + v9), v10) & 1) goto continue_141969a18;
                if (*(uint16_u *)(a1->f0x68_64 + ((v8 + v7 * 6) << 1)) != (v3 ? a2 : a3)) goto continue_141969a18;
                if ((uint32_t)v4 >> 5 >= a1->f0x10_32) {
                    return 0;
                }
                v11 = a1->f0x8_64;
                v12 = lshr32(*(uint32_u *)(v11 + v9), v10) & 1;
                if (v12) {
                    return 1;
                }
                v4 = (v11 & 0xffffffffffffff00) | (uint8_t)v12;
                return 0;
            continue_141969a18:
                v13 = (uint32_t)v4 + 1;
                v4 = v13;
                v8 = v8 + 1;
            } while ((uint32_t)v7 * 0xfffffffc + v13 < 4);
            v4 = a1->f0x68_64;
            v14 = *(uint16_u *)(v4 + v7 * 12 + 8);
            v7 = v14;
        } while (v14 != 0);
    continue_b8:
        v15 = v2 + 1;
        if (v15 >= 2) {
            return 0;
        }
        v2 = v15;
    }
}
