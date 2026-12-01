/* sub_14169b4a0 @ 0x14169b4a0
 * 429 bytes, 3 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169b62f __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169b4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169b4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14169b4a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b4a0_1) == 96, "");

struct s_14169b4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b4a0_0) == 408, "");

struct s_14169b4a0_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b4a0_2) == 24, "");

struct s_14169b4a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b4a0_32) == 48, "");

// 0x14169b4a0 sub_14169b4a0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_14169b4a0(struct s_14169b4a0_0 *a1, struct s_14169b4a0_1 *a2, struct s_14169b4a0_2 *a3, void *a4, uint32_t a5)
{
    struct s_14169b4a0_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v5, v13, v16;
    int64_t v12, v14;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14169b4a0_32 *)a2->f0x58_64;
    v2 = (void *)a1->f0x190_64;
    v3 = (int16_t)a3->f0x0_16 * v1->f0x0_32;
    v4 = (int16_t)a3->f0x10_16 * v1->f0x20_32;
    v5 = a5;
    v6 = (int16_t)a3->f0x12_16 * v1->f0x24_32;
    local_38 = v3 - v4;
    v7 = (int16_t)a3->f0x2_16 * v1->f0x4_32;
    local_48 = v4 + v3;
    v8 = (int16_t)a3->f0x14_16 * v1->f0x28_32;
    local_34 = v7 - v6;
    v9 = (int16_t)a3->f0x4_16 * v1->f0x8_32;
    local_44 = v6 + v7;
    v10 = (int16_t)a3->f0x16_16 * v1->f0x2c_32;
    local_30 = v9 - v8;
    v11 = (int16_t)a3->f0x6_16 * v1->f0xc_32;
    local_40 = v8 + v9;
    local_2c = v11 - v10;
    local_3c = v10 + v11;
    v12 = 0;
    v13 = (uint64_t)&local_44;
    do {
        v14 = v12 + 1;
        v15 = *(uint32_u *)(v13 + 4);
        v16 = *(uint64_u *)(a4 + (v12 << 3)) + v5;
        v17 = *(uint32_u *)v13;
        v18 = *(uint32_u *)(v13 + 8);
        v19 = *(uint32_u *)(v13 - 4) + 4;
        v20 = (v15 + v19) << 13;
        v21 = (v18 + v17) * 4433;
        v22 = (v19 - v15) << 13;
        v23 = v17 * 6270 + v21;
        v24 = v21 - v18 * 0x3b21;
        *(uint8_t *)v16 = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v23 + v20) >> 16) & 0x3ff) + 128);
        *(uint8_t *)(v16 + 3) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v20 - v23) >> 16) & 0x3ff) + 128);
        *(uint8_t *)(v16 + 1) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v22 + v24) >> 16) & 0x3ff) + 128);
        *(uint8_t *)(v16 + 2) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v22 - v24) >> 16) & 0x3ff) + 128);
        v12 = v14;
        v13 = v13 + 16;
    } while (v12 < 2);
    return;
}
