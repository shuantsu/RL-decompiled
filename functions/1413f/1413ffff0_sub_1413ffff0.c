/* sub_1413ffff0 @ 0x1413ffff0
 * 298 bytes, 4 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141400092 sub_141402af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1413ffff0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413ffff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ffff0_32 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffff0_0) == 32, "");

struct s_1413ffff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffff0_32) == 40, "");

// 0x1413ffff0 sub_1413ffff0 (298 bytes)
// likely: the result (heuristic)
uint128_t sub_1413ffff0(struct s_1413ffff0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11;
    void *v5, *v12;
    int16_t v8, v9, v13, v14;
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
    if (v8 >= v9 || (int16_t)local_2a >= (int16_t)local_26) {
        v10 = v1 + 2;
        v11 = v1 + 3;
        v12 = *(ptr_u *)(a1->f0x10_64 + 32);
        v13 = 0;
        v14 = ((uint16_t)*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)v11 >> 12 << 3)) + (v11 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)v10 >> 12 << 3)) + (v10 & 0xfff));
    } else {
        v13 = v8;
        v14 = v9;
    }
    return v_sitof32x4((uint128_t)(uint32_t)(v14 - (int32_t)v13));
}
