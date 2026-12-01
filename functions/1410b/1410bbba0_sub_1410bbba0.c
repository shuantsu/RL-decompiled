/* sub_1410bbba0 @ 0x1410bbba0
 * 387 bytes, 23 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423963b0 g_1423963b0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1410bbba0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bbba0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410bbba0_32 * */
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bbba0_3) == 27, "");

struct s_1410bbba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bbba0_32) == 81, "");

struct s_1410bbba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bbba0_33) == 16, "");

struct s_1410bbba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bbba0_34) == 40, "");

// 0x1410bbba0 sub_1410bbba0 (387 bytes)
// likely: the result (heuristic)
int32_t sub_1410bbba0(uint32_t a1, uint32_t a2, int32_t a3, struct s_1410bbba0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1410bbba0_34 *v1;
    struct s_1410bbba0_33 *v2;
    int32_t v3, v17, v19, v23;
    uint32_t v4, v6, v7, v8, v10, v12, v16, v18, v21, v26, v27, v29, v30;
    uint8_t v5, v11, v20, v22, v25;
    uint64_t v9, v15, v28;
    void *v13, *v24;
    int8_t v14;

    v1 = (struct s_1410bbba0_34 *)a6;
    v2 = (struct s_1410bbba0_33 *)a5;
    v3 = a1;
    v4 = v1->f0x24_32;
    if (v4 == 0) {
        return a1;
    }
    if (v4 != 1) {
        if (v4 != 2) {
            if (v4 == 3) {
                return a2;
            }
            return 0;
        }
        v5 = a4->f0x1a_8;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = v1->f0x10_32;
            v8 = 0;
            v6 = 0;
            v9 = v5;
            do {
                v10 = v3 / a3;
                v6 = v6 | ((v3 % a3) << ((uint8_t)v8 & 0x1f));
                v3 = v10;
                v8 = v8 + v7;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        return v6;
    }
    v11 = a4->f0x1a_8;
    if (v1->f0x20_32 != 1) {
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = (void *)v2->f0x0_64;
            v14 = v2->f0x8_8;
            v15 = *(uint8_t *)(a4->f0x10_64 + 80);
            v16 = v2->f0xc_32;
            v17 = 0;
            v12 = 0;
            do {
                v18 = (uint32_t)(*(int64_u *)v13 >> (v14 & 0x3f)) & *(uint32_u *)(g_1423963b0 + (v15 << 2));
                v19 = (uint32_t)v15 + v14;
                v20 = (uint8_t)v19 & 7;
                v21 = v16 - (v19 >> 3);
                v2->f0x8_8 = v20;
                v2->f0xc_32 = v21;
                v13 = v13 + ((int64_t)v19 >> 3);
                v2->f0x0_64 = (uint64_t)v13;
                v22 = *(uint8_t *)(a4->f0x10_64 + 80);
                v23 = v17 + 1;
                v12 = v12 | (v18 << ((uint8_t)(v22 * (uint32_t)v17) & 0x1f));
                v14 = v20;
                v15 = v22;
                v16 = v21;
                v17 = v23;
            } while (v17 < a4->f0x1a_8);
        }
    } else {
        if (v11 != 0) {
            v24 = (void *)v1->f0x18_64;
            v25 = *(uint8_t *)(a4->f0x10_64 + 80);
            v26 = 0;
            v27 = 0;
            v28 = v11;
            do {
                v29 = v3 / a3;
                v30 = v27 | ((uint32_t)*(uint16_u *)(v24 + ((uint64_t)(uint32_t)(v3 % a3) << 1)) << ((uint8_t)v26 & 0x1f));
                v3 = v29;
                v26 = v26 + v25;
                v27 = v30;
                v28 = v28 - 1;
            } while (v28 != 0);
            return v30;
        }
        v12 = 0;
    }
    return v12;
}
