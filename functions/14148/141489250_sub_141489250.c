/* sub_141489250 @ 0x141489250
 * 430 bytes, 16 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141489250(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141489250_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[112];
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint16_t f0xfc_16;
            uint16_t f0xfe_16;
            uint32_t f0x100_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489250_0) == 260, "");

// 0x141489250 sub_141489250 (430 bytes)
// likely: that there is no result (heuristic)
void sub_141489250(struct s_141489250_0 *a1)
{
    uint64_t v1, v2, v8, v15, v16, v17;
    void *v3, *v11;
    int16_t v4, v5, v6, v7, v18, v19;
    uint32_t v9, v10, v12, v13;
    int32_t v14;

    v1 = a1->f0x40_64;
    a1->f0xf8_32 = 0x7fff7fff;
    a1->f0xfc_32 = 0x80018001;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1->f0x58_64;
    v4 = 0x7fff;
    v5 = 0x7fff;
    v6 = 0x8001;
    v7 = 0x8001;
    do {
        v8 = *(uint64_u *)(v3 + (v2 >> 2 << 3)) + ((uint64_t)((uint32_t)v2 & 3) << 3);
        v9 = *(uint32_u *)(v8 + 4);
        if (v9 < 3) goto continue_b12;
        v10 = *(uint32_u *)v8;
        v11 = (void *)a1->f0x80_64;
        v12 = v9 - 1 + v10;
        v13 = *(uint32_u *)(*(uint64_u *)(v11 + ((uint64_t)v12 >> 4 << 3)) + ((uint64_t)(v12 & 0xf) << 2));
        if (v9 == 0) {
            v14 = 0;
        } else {
            v15 = v10;
            v14 = 0;
            v16 = v9;
            do {
                v17 = *(uint64_u *)(v11 + (v15 >> 4 << 3)) + ((uint64_t)((uint32_t)v15 & 0xf) << 2);
                v18 = *(uint16_u *)v17;
                v19 = *(uint16_u *)(v17 + 2);
                v4 = v18 < v4 ? v18 : v4;
                v5 = v19 < v5 ? v19 : v5;
                v6 = v18 > v6 ? v18 : v6;
                v7 = v19 > v7 ? v19 : v7;
                v14 = v14 + (v19 * (int32_t)(int16_t)v13 - (int16_t)(uint16_t)(v13 >> 16) * (int32_t)v18);
                v15 = v15 + 1;
                v13 = *(uint32_u *)v17;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        if (v4 < (int16_t)a1->f0xf8_16 || v5 < (int16_t)a1->f0xfa_16 || v6 > (int16_t)a1->f0xfc_16 || v7 > (int16_t)a1->f0xfe_16) {
            a1->f0xf8_16 = v4;
            a1->f0xfa_16 = v5;
            a1->f0xfc_16 = v6;
            a1->f0xfe_16 = v7;
            a1->f0x100_32 = (uint32_t)(v14 > 0) + 1;
        }
    continue_b12:
        v2 = v2 + 1;
        v3 = (void *)a1->f0x58_64;
    } while (v2 < v1);
    return;
}
