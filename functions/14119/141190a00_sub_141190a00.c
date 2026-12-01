/* sub_141190a00 @ 0x141190a00
 * 765 bytes, 13 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141190b70 sub_14118e2a0
 *   0x141190be4 sub_141197440
 *   0x141190c12 sub_1411973a0
 *   0x141190c6b sub_141197550
 *   0x141190c80 sub_1411975c0
 *   0x141190c93 sub_1411975c0
 *   0x141190ca9 sub_1411976e0
 *   0x141190cc4 sub_1411977c0
 *   0x141190cd4 __security_check_cookie
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141190a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141190a00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141190a00_1) == 32, "");

struct s_141190a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141190a00_0) == 680, "");

// 0x141190a00 sub_141190a00 (765 bytes)
// likely: that there is no result (heuristic)
void sub_141190a00(struct s_141190a00_0 *a1, struct s_141190a00_1 *a2, void *a3, int32_t a4)
{
    int32_t v1, v8, v12, v13, v22, v23;
    uint64_t v2, v4, v5, v14, v15, v16, v24, v28, v29;
    int64_t v3, v10, v11, v26, v27, v30;
    void *v6, *v9;
    uint32_t v7, v17, v19, v25;
    double v18, v20;
    bool v21;
    uint8_t local_728[48];
    uint32_t local_6f8;
    uint64_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint32_t local_688;
    uint8_t local_678[256];
    uint8_t local_578[256];
    uint8_t local_478[256];
    uint8_t local_378[256];
    uint8_t local_278[256];
    uint8_t local_178[256];

    v1 = *(uint32_u *)a3;
    local_6f8 = a4;
    local_6e8 = (uint64_t)a1;
    local_688 = 0;
    local_6d8 = 0;
    local_6c8 = 0;
    local_6b8 = 0;
    local_6a8 = 0;
    local_698 = 0;
    if (a4 < 2) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = 0;
        v4 = 32;
        v5 = 0;
        do {
            v6 = a3 + (v3 << 2);
            v7 = *(uint32_u *)v6;
            v8 = v7 + v1;
            if (v1 >= v8) goto continue_b6;
            v9 = (void *)a1->f0x2a0_64;
            v10 = v1;
            do {
                v11 = v10 + 1;
                v12 = *(uint8_t *)(v9 + v10) - (uint32_t)((int32_t)(v4 + 2) >> 2);
                v4 = (uint32_t)v4 + v12;
                v13 = (v12 << 1) ^ (v12 >> 31);
                *(uint8_t *)(local_728 + v5 + 176) = v13;
                v5 = v5 + 1;
                v14 = (uint64_t)local_728 + ((int64_t)v13 << 2) + 80;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v10 = v11;
            } while (v10 < v8);
            v1 = v8;
            a1 = (struct s_141190a00_0 *)local_6e8;
            v2 = (uint32_t)v2 + v7;
        continue_b6:
            v3 = v3 + 2;
            v1 = v1 + *(uint32_u *)(v6 + 4);
        } while (v3 < a4);
    }
    v15 = a2->f0x18_64;
    v16 = (int64_t)(63 - v15) >> 3;
    *(uint64_u *)a2->f0x0_64 = bswap64(a2->f0x10_64 << ((uint8_t)(v15 + 1) & 0x3f));
    a2->f0x0_64 = a2->f0x0_64 + v16;
    a2->f0x18_64 = a2->f0x18_64 + (v16 << 3);
    v17 = 0;
    v18 = 99999997952.0;
    v19 = 1;
    do {
        v20 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)sub_14118e2a0(&local_6d8, 21, v17)));
        v21 = !(v18 > v20);
        if (!v21) {
            v18 = v20;
        }
        v22 = v21 ? v19 : v17;
        v23 = v17 + 1;
        v17 = v23;
        v19 = v22;
    } while ((int32_t)v17 < 4);
    v24 = (a2->f0x10_64 << 2) | v22;
    a2->f0x18_64 = a2->f0x18_64 - 2;
    v25 = local_6f8;
    a2->f0x10_64 = v24;
    v26 = sub_141197440(local_478, local_178, local_278, (uint32_t)v2, a3, v25);
    a2->f0x18_64 = a2->f0x18_64 - 8;
    v27 = (int32_t)v26;
    a2->f0x10_64 = (int32_t)(v2 - 1) | (a2->f0x10_64 << 8);
    sub_1411973a0(a2, (uint32_t)v26, (uint32_t)v2);
    v28 = a2->f0x18_64;
    v29 = (int64_t)(63 - v28) >> 3;
    *(uint64_u *)a2->f0x0_64 = bswap64(a2->f0x10_64 << ((uint8_t)(v28 + 1) & 0x3f));
    a2->f0x0_64 = a2->f0x0_64 + v29;
    a2->f0x18_64 = a2->f0x18_64 + (v29 << 3);
    v30 = (int32_t)v2;
    sub_141197550(local_578, local_378, local_678, v30, v22);
    sub_1411975c0(a2, local_578, v30);
    sub_1411975c0(a2, local_478, v27);
    sub_1411976e0(a2, local_378, v30, (uint32_t)v22);
    sub_1411977c0(a2, local_178, local_278, v27);
    return;
}
