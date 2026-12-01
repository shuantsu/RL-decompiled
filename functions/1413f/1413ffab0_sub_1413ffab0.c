/* sub_1413ffab0 @ 0x1413ffab0
 * 209 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ffb49 sub_141402af0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1413ffab0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413ffab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ffab0_32 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffab0_0) == 32, "");

struct s_1413ffab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffab0_32) == 40, "");

// 0x1413ffab0 sub_1413ffab0 (209 bytes)
// likely: the result (heuristic)
uint128_t sub_1413ffab0(struct s_1413ffab0_0 *a1, uint64_t a2)
{
    struct s_1413ffab0_32 *v1;
    uint32_t v2, v3, v4, v5, v7;
    void *v6;
    int16_t v8, v9, v10;
    uint64_t local_38;
    uint16_t local_2c;
    uint16_t local_2a;
    uint16_t local_28;
    uint16_t local_26;

    v1 = (struct s_1413ffab0_32 *)a1->f0x10_64;
    v2 = (uint32_t)((a2 << 3) + 4) + a1->f0x1c_32;
    local_38 = (uint64_t)v1;
    v3 = v2 + 1;
    v4 = v2 + 2;
    v5 = v2 + 3;
    v6 = (void *)v1->f0x20_64;
    v7 = (((((uint32_t)*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)v5 >> 12 << 3)) + (v5 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)v4 >> 12 << 3)) + (v4 & 0xfff))) << 8) | *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)v3 >> 12 << 3)) + (v3 & 0xfff))) << 8;
    sub_141402af0(&local_38, v7 | *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)v2 >> 12 << 3)) + (v2 & 0xfff)));
    if ((int16_t)local_2c < (int16_t)local_28) {
        v8 = local_2a;
        v9 = local_26;
        if (v8 < v9) {
            v10 = v9;
            return v_sitof32x4((uint128_t)(uint32_t)(v10 - (int32_t)v8));
        }
    }
    v10 = 0;
    return v_sitof32x4((uint128_t)(uint32_t)(v10 - (int32_t)0));
}
