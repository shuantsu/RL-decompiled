/* sub_1413ff7d0 @ 0x1413ff7d0
 * 273 bytes, 4 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ff838 sub_141402cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ff7d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413ff7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff7d0_0) == 32, "");

struct s_1413ff7d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff7d0_2) == 16, "");

// 0x1413ff7d0 sub_1413ff7d0 (273 bytes)
// likely: the result (heuristic)
struct s_1413ff7d0_2 *sub_1413ff7d0(struct s_1413ff7d0_0 *a1, uint64_t a2, struct s_1413ff7d0_2 *a3)
{
    uint32_t v1;
    void *v2, *v5, *v12;
    int16_t v3, v4, v6, v7, v8, v9, v10, v11;
    uint64_t local_38;
    uint16_t local_2c;
    uint16_t local_2a;
    uint16_t local_28;
    uint16_t local_26;

    local_38 = a1->f0x10_64;
    v1 = a1->f0x1c_32 + (a2 << 3);
    v2 = *(ptr_u *)a1->f0x10_64;
    sub_141402cc0(&local_38, ((((((uint32_t)*(uint8_t *)(v2 + (v1 + 7)) << 8) | *(uint8_t *)(v2 + (v1 + 6))) << 8) | *(uint8_t *)(v2 + (v1 + 5))) << 8) | *(uint8_t *)(v2 + (v1 + 4)));
    v3 = local_28;
    v4 = local_2c;
    if (v4 >= v3) {
        v5 = *(ptr_u *)a1->f0x10_64;
        v6 = 0;
        v7 = 0;
        v8 = ((uint16_t)*(uint8_t *)(v5 + (v1 + 3)) << 8) | *(uint8_t *)(v5 + (v1 + 2));
        v9 = 0;
    } else {
        v10 = local_2a;
        v11 = local_26;
        if (v10 < v11) {
            v6 = v4;
            v7 = v10;
            v8 = v3;
            v9 = v11;
        } else {
            v12 = *(ptr_u *)a1->f0x10_64;
            v6 = 0;
            v7 = 0;
            v8 = ((uint16_t)*(uint8_t *)(v12 + (v1 + 3)) << 8) | *(uint8_t *)(v12 + (v1 + 2));
            v9 = 0;
        }
    }
    a3->f0x0_32 = v_sitof32x4((uint128_t)(uint32_t)v6);
    a3->f0x8_32 = v_sitof32x4((uint128_t)(uint32_t)v8);
    a3->f0x4_32 = v_sitof32x4((uint128_t)(uint32_t)v7);
    a3->f0xc_32 = v_sitof32x4((uint128_t)(uint32_t)v9);
    return a3;
}
