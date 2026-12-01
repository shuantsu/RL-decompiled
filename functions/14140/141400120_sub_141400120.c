/* sub_141400120 @ 0x141400120
 * 191 bytes, 4 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140017b sub_141402cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_141400120(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141400120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400120_0) == 32, "");

// 0x141400120 sub_141400120 (191 bytes)
// likely: the result (heuristic)
uint128_t sub_141400120(struct s_141400120_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    int16_t v3, v4, v6, v7;
    uint64_t local_38;
    uint16_t local_2c;
    uint16_t local_2a;
    uint16_t local_28;
    uint16_t local_26;

    local_38 = a1->f0x10_64;
    v1 = a1->f0x1c_32 + (a2 << 3);
    v2 = *(ptr_u *)a1->f0x10_64;
    sub_141402cc0(&local_38, ((((((uint32_t)*(uint8_t *)(v2 + (v1 + 7)) << 8) | *(uint8_t *)(v2 + (v1 + 6))) << 8) | *(uint8_t *)(v2 + (v1 + 5))) << 8) | *(uint8_t *)(v2 + (v1 + 4)));
    v3 = local_2c;
    v4 = local_28;
    if (v3 >= v4 || (int16_t)local_2a >= (int16_t)local_26) {
        v5 = *(ptr_u *)a1->f0x10_64;
        v6 = 0;
        v7 = ((uint16_t)*(uint8_t *)(v5 + (v1 + 3)) << 8) | *(uint8_t *)(v5 + (v1 + 2));
    } else {
        v6 = v3;
        v7 = v4;
    }
    return v_sitof32x4((uint128_t)(uint32_t)(v7 - (int32_t)v6));
}
