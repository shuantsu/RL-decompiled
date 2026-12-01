/* sub_140139720 @ 0x140139720
 * 425 bytes, 19 blocks, 113 instructions; found by GapScan (Low confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140139720(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140139720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139720_0) == 32, "");

// 0x140139720 sub_140139720 (425 bytes)
// likely: the result (heuristic)
__regs_t sub_140139720(struct s_140139720_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v3, v5, v6, v7, v8, v10, v13, v16, v17, v18, v19, v20;
    void *v2, *v14, *v15;
    uint32_t v4, v9, v21, v22;
    uint128_t v11, v12;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        if (v1 > 3) {
            v3 = v1 - 1;
            if ((uint32_t)v3 == -1) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
            } else if (v3 >> 32 != 0) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
            } else {
                v6 = v1 & 0xfffffffffffffffc;
                v7 = v6 - 4;
                v8 = v7 >> 2;
                v9 = (uint32_t)(v8 + 1) & 3;
                if (v7 > 11) {
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                    v13 = (uint64_t)v9 - 1 - v8;
                    do {
                        v14 = v2 + (v10 << 3);
                        v11 = *(uint128_u *)(v14 + 96) ^ (*(uint128_u *)(v14 + 64) ^ *(uint128_u *)(v14 + 32) ^ (*(uint128_u *)v14 ^ v11));
                        v12 = *(uint128_u *)(v14 + 112) ^ (*(uint128_u *)(v14 + 80) ^ *(uint128_u *)(v14 + 48) ^ (*(uint128_u *)(v14 + 16) ^ v12));
                        v10 = v10 + 16;
                        v13 = v13 + 4;
                    } while (v13 != 0);
                    if (v9 == 0) goto L_b15;
                } else {
                    if (v9 == 0) {
                        v11 = 0;
                        v12 = 0;
                        goto L_b15;
                    }
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                }
                v15 = v2 + (v10 << 3) + 16;
                v16 = -(uint64_t)v9;
                do {
                    v11 = v11 ^ *(uint128_u *)(v15 - 16);
                    v12 = v12 ^ *(uint128_u *)v15;
                    v15 = v15 + 32;
                    v16 = v16 + 1;
                } while (v16 != 0);
            L_b15:
                xmm0 = v11 ^ v12;
                v5 = (uint64_t)v_shuffle32x4(xmm0, xmm0, 2, 3, 0, 1) ^ (uint64_t)xmm0;
                if (v1 == v6) {
                    v17 = (v5 >> 32) ^ v5;
                    v18 = (v17 >> 16) ^ v17;
                    v19 = (v18 >> 8) ^ v18;
                    v20 = (v19 >> 4) ^ v19;
                    v21 = (uint32_t)(v20 >> 2) ^ (uint32_t)v20;
                    return __regs(/*rax*/ ((v21 >> 1) ^ v21) & 1, /*xmm0*/ xmm0);
                }
                v4 = v6;
            }
        } else {
            v4 = 0;
            v5 = 0;
            v6 = 0;
        }
        v22 = v4 + 1;
        for (;;) {
            v5 = v5 ^ *(uint64_u *)(v2 + (v6 << 3));
            v6 = v22;
            if (v1 <= v6) {
                v17 = (v5 >> 32) ^ v5;
                v18 = (v17 >> 16) ^ v17;
                v19 = (v18 >> 8) ^ v18;
                v20 = (v19 >> 4) ^ v19;
                v21 = (uint32_t)(v20 >> 2) ^ (uint32_t)v20;
                return __regs(/*rax*/ ((v21 >> 1) ^ v21) & 1, /*xmm0*/ xmm0);
            }
            v22 = v22 + 1;
        }
    }
    v5 = 0;
    v17 = (v5 >> 32) ^ v5;
    v18 = (v17 >> 16) ^ v17;
    v19 = (v18 >> 8) ^ v18;
    v20 = (v19 >> 4) ^ v19;
    v21 = (uint32_t)(v20 >> 2) ^ (uint32_t)v20;
    return __regs(/*rax*/ ((v21 >> 1) ^ v21) & 1, /*xmm0*/ xmm0);
}
