/* sub_1410a5b70 @ 0x1410a5b70
 * 393 bytes, 25 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410a5b70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a5b70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_1410a5b70_32 * */
            uint8_t _pad_0x68[8];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[72];
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[4];
            uint32_t f0xcc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint64_t f0xbc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5b70_0) == 208, "");

struct s_1410a5b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint32_t f0x430_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5b70_32) == 1076, "");

// 0x1410a5b70 sub_1410a5b70 (393 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a5b70(struct s_1410a5b70_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27;
    bool v5, v20;

    v1 = a1->f0xbc_64;
    v2 = a1->f0xc4_32;
    v3 = *(uint32_u *)(a1->f0x60_64 + 1072);
    if (v2 != 0) {
        v4 = a1->f0x70_32;
        v5 = v4 >= v2;
        v6 = v5 ? v2 : v4;
        v7 = (v5 ? v4 : v2) % v6;
        if (v7 == 0) {
            v8 = v6;
        } else {
            if (((uint8_t)(v6 | v7) & 1) != 0) {
                v9 = v6;
                v10 = v7;
                v11 = 0;
            } else {
                v12 = v6;
                v11 = 0;
                v13 = v7;
                do {
                    v14 = v12 >> 1;
                    v11 = v11 + 1;
                    v15 = v13 >> 1;
                    v12 = v14;
                    v13 = v15;
                } while (((uint8_t)(v12 | v13) & 1) == 0);
                v9 = v14;
                v10 = v15;
            }
            if (((uint8_t)v9 & 1) == 0) {
                for (;;) {
                    v16 = v9 >> 1;
                    if (((uint8_t)(v9 >> 1) & 1) == 0) {
                        v9 = v16;
                    } else {
                        v9 = v16;
                        break;
                    }
                }
            }
            if (((uint8_t)v10 & 1) == 0) {
                for (;;) {
                    v17 = v10 >> 1;
                    if (((uint8_t)(v10 >> 1) & 1) == 0) {
                        v10 = v17;
                    } else {
                        v10 = v17;
                        break;
                    }
                }
            }
            v18 = v9;
            v19 = v10;
            for (; v18 != v19; v18 = v9, v10 = v19) {
                v20 = v9 >= v10;
                v19 = v20 ? v10 : v9;
                v21 = (v20 ? v9 : v10) - v19;
                v9 = v21 >> 1;
                if (((uint8_t)(v21 >> 1) & 1) != 0) continue;
                for (;;) {
                    v22 = v9 >> 1;
                    if (((uint8_t)(v9 >> 1) & 1) == 0) {
                        v9 = v22;
                    } else {
                        v9 = v22;
                        break;
                    }
                }
            }
            v8 = v9 << ((uint8_t)v11 & 0x1f);
        }
        a1->f0xcc_32 = v2 / v8 * v4;
    }
    v23 = a1->f0xcc_32;
    v24 = v3 % v23;
    a1->f0xc0_32 = v23;
    v25 = v3 - v24;
    a1->f0xbc_32 = v25;
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)v1 <= v3) {
            if ((uint32_t)v1 % v23 == 0) {
                a1->f0xbc_32 = v1;
                a1->f0xc0_32 = v1;
                return 1;
            }
        }
        return 2;
    }
    if ((uint32_t)(v1 >> 32) != 0 && v23 < (uint32_t)(v1 >> 32)) {
        v26 = (uint32_t)(v1 >> 32) - 1 + v23;
        v27 = v26 - v26 % v23;
        a1->f0xc0_32 = v27;
        return (uint64_t)(v27 > v25) + 1;
    }
    return 1;
}
