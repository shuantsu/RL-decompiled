/* sub_1413ff660 @ 0x1413ff660
 * 367 bytes, 4 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ff70a sub_141402af0
 * structure: 2 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ff660(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413ff660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ff660_32 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff660_0) == 32, "");

struct s_1413ff660_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff660_2) == 16, "");

struct s_1413ff660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff660_32) == 40, "");

// 0x1413ff660 sub_1413ff660 (367 bytes)
// likely: the result (heuristic)
struct s_1413ff660_2 *sub_1413ff660(struct s_1413ff660_0 *a1, uint64_t a2, struct s_1413ff660_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v16, v17;
    void *v5, *v18;
    int16_t v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t local_38;
    uint16_t local_2c;
    uint16_t local_2a;
    uint16_t local_28;
    uint16_t local_26;

    local_38 = a1->f0x10_64;
    v1 = a1->f0x1c_32 + (a2 << 3);
    v2 = v1 + 4;
    v3 = v1 + 7;
    v4 = v1 + 5;
    v5 = *(ptr_u *)(a1->f0x10_64 + 32);
    v6 = v1 + 6;
    v7 = (((((uint32_t)*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)v3 >> 12 << 3)) + (v3 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)v6 >> 12 << 3)) + (v6 & 0xfff))) << 8) | *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)v4 >> 12 << 3)) + (v4 & 0xfff))) << 8;
    sub_141402af0(&local_38, v7 | *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)v2 >> 12 << 3)) + (v2 & 0xfff)));
    v8 = local_2c;
    v9 = local_28;
    if (v8 < v9) {
        v10 = local_2a;
        v11 = local_26;
        if (v10 < v11) {
            v12 = v8;
            v13 = v10;
            v14 = v9;
            v15 = v11;
            goto L_b3;
        }
    }
    v16 = v1 + 2;
    v17 = v1 + 3;
    v18 = *(ptr_u *)(a1->f0x10_64 + 32);
    v12 = 0;
    v13 = 0;
    v14 = ((uint16_t)*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)v17 >> 12 << 3)) + (v17 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)v16 >> 12 << 3)) + (v16 & 0xfff));
    v15 = 0;
L_b3:
    a3->f0x0_32 = v_sitof32x4((uint128_t)(uint32_t)v12);
    a3->f0x8_32 = v_sitof32x4((uint128_t)(uint32_t)v14);
    a3->f0x4_32 = v_sitof32x4((uint128_t)(uint32_t)v13);
    a3->f0xc_32 = v_sitof32x4((uint128_t)(uint32_t)v15);
    return a3;
}
