/* sub_1413ffb90 @ 0x1413ffb90
 * 139 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ffbe3 sub_141402cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1413ffb90(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413ffb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffb90_0) == 32, "");

// 0x1413ffb90 sub_1413ffb90 (139 bytes)
// likely: the result (heuristic)
uint128_t sub_1413ffb90(struct s_1413ffb90_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    int16_t v4, v5, v6;
    uint64_t local_38;
    uint16_t local_2c;
    uint16_t local_2a;
    uint16_t local_28;
    uint16_t local_26;

    v1 = (void *)a1->f0x10_64;
    v2 = (uint32_t)((a2 << 3) + 4) + a1->f0x1c_32;
    local_38 = (uint64_t)v1;
    v3 = *(ptr_u *)v1;
    sub_141402cc0(&local_38, ((((((uint32_t)*(uint8_t *)(v3 + (v2 + 3)) << 8) | *(uint8_t *)(v3 + (v2 + 2))) << 8) | *(uint8_t *)(v3 + (v2 + 1))) << 8) | *(uint8_t *)(v3 + v2));
    if ((int16_t)local_2c < (int16_t)local_28) {
        v4 = local_2a;
        v5 = local_26;
        if (v4 < v5) {
            v6 = v5;
            return v_sitof32x4((uint128_t)(uint32_t)(v6 - (int32_t)v4));
        }
    }
    v6 = 0;
    return v_sitof32x4((uint128_t)(uint32_t)(v6 - (int32_t)0));
}
