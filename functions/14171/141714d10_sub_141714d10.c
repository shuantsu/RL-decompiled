/* sub_141714d10 @ 0x141714d10
 * 612 bytes, 36 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141714f64 __security_check_cookie
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141714d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141714d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714d10_0) == 18, "");

// 0x141714d10 sub_141714d10 (612 bytes)
// likely: the result (heuristic)
uint64_t sub_141714d10(struct s_141714d10_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v2, v16;
    uint32_t v3, v4, v5, v8, v17;
    int64_t v6, v7, v24, v26, v29;
    uint64_t v9, v11, v12, v15, v18, v21, v22, v27;
    int32_t v10;
    void *v13, *v14, *v19, *v20, *v23, *v25, *v28;
    uint16_t v30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = a1->f0x10_8;
    if (v1 == 3) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_28;
    }
    v2 = a1->f0x11_8;
    if ((v1 & 2) == 0) {
        local_28 = v2 - (uint32_t)*(uint8_t *)(a3 + 3);
        v3 = 1;
    } else {
        v4 = *(uint8_t *)(a3 + 1);
        local_28 = v2 - (uint32_t)*(uint8_t *)a3;
        v5 = *(uint8_t *)(a3 + 2);
        local_24 = v2 - v4;
        local_20 = v2 - v5;
        v3 = 3;
    }
    if ((v1 & 4) != 0) {
        *(uint32_u *)((void *)&local_28 + ((uint64_t)v3 << 2)) = v2 - (uint32_t)*(uint8_t *)(a3 + 4);
        v3 = v3 + 1;
    }
    v6 = v3;
    if (v3 == 0) {
        return 0;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (uint64_t)&local_28 + (v7 << 2);
        v10 = *(uint32_u *)v9;
        if (v10 < 1 || v10 >= v2) {
            *(uint32_u *)v9 = 0;
        } else {
            v8 = 1;
        }
        v7 = v7 + 1;
    } while (v7 < v6);
    if (v8 == 0) {
        return v7;
    }
    if (v2 == 2) {
        v11 = a1->f0x8_64;
        v7 = v11 + (uint64_t)a2;
        v12 = (uint64_t)a2 > (uint64_t)v7 ? 0 : v11;
        if (v12 != 0) {
            v13 = a2;
            do {
                v14 = v13 + 1;
                *(uint8_t *)v13 = (*(uint8_t *)v13 >> 1) & 0x55;
                v7 = (uint64_t)v14 - (uint64_t)a2;
                v13 = v14;
            } while ((uint64_t)v7 < v12);
        }
    } else if (v2 == 4) {
        v15 = a1->f0x8_64;
        v16 = (uint8_t)local_28 & 0x1f;
        v17 = ashr32(15, v16);
        v7 = v15 + (uint64_t)a2;
        v18 = (uint64_t)a2 > (uint64_t)v7 ? 0 : v15;
        if (v18 != 0) {
            v19 = a2;
            do {
                v20 = v19 + 1;
                *(uint8_t *)v19 = lshr8(*(uint8_t *)v19, v16) & (uint8_t)(v17 | (v17 << 4));
                v7 = (uint64_t)v20 - (uint64_t)a2;
                v19 = v20;
            } while ((uint64_t)v7 < v18);
        }
    } else if (v2 == 8) {
        v21 = a1->f0x8_64;
        v7 = v21 + (uint64_t)a2;
        v22 = (uint64_t)a2 > (uint64_t)v7 ? 0 : v21;
        if (v22 != 0) {
            v23 = a2;
            v24 = 0;
            do {
                v25 = v23 + 1;
                v26 = v24 + 1;
                *(uint8_t *)v23 = (uint32_t)*(uint8_t *)v23 >> (*(uint8_t *)((void *)&local_28 + (v24 << 2)) & 0x1f);
                v7 = (uint64_t)v25 - (uint64_t)a2;
                v23 = v25;
                v24 = v26 < v6 ? v26 : 0;
            } while ((uint64_t)v7 < v22);
        }
    } else {
        if (v2 != 16) {
            return v7;
        }
        v27 = a1->f0x8_64 + (uint64_t)a2;
        if ((uint64_t)a2 < v27) {
            v7 = 0;
            do {
                v28 = a2 + 1;
                v29 = v7 + 1;
                v30 = (int32_t)(((uint32_t)*(uint8_t *)a2 << 8) + *(uint8_t *)v28) >> ((uint8_t)*(uint32_u *)((void *)&local_28 + (v7 << 2)) & 0x1f);
                *(uint8_t *)a2 = (uint8_t)(v30 >> 8);
                *(uint8_t *)v28 = v30;
                a2 = a2 + 2;
                v7 = v29 < v6 ? v29 : 0;
            } while ((uint64_t)a2 < v27);
        }
    }
    return v7;
}
