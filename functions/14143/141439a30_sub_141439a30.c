/* sub_141439a30 @ 0x141439a30
 * 574 bytes, 12 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141439af2 sub_141439990
 *   0x141439c39 sub_141439850
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141439a30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141439a30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[96];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[8];
            uint64_t f0xe8_64; /* pointer */
            uint8_t _pad_0xf0[8];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[32];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439a30_0) == 280, "");

// 0x141439a30 sub_141439a30 (574 bytes)
// likely: the result (heuristic)
void *sub_141439a30(struct s_141439a30_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v15, v19;
    void *v4, *v8, *v10, *v16, *v20, *v21, *v23;
    uint64_t v5, v7, v9, v11, v12, v13, v14, v17, v18, v22, v25;
    uint128_t v24;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a1->f0xd0_32;
    if (a3 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)a1->f0x68_64;
            v5 = a1->f0xd0_64;
            v6 = v2 + a4;
            *(uint32_u *)local_48 = v2;
            v7 = v5 >> 4;
            *(uint32_u *)&local_48[4] = v6;
            v8 = *(ptr_u *)(v4 + ((uint64_t)v2 >> 4 << 3));
            *(uint64_u *)local_38 = 0;
            v9 = *(uint64_u *)(v4 + ((uint64_t)v6 >> 4 << 3)) + ((uint64_t)(v6 & 0xf) << 3);
            v10 = v8 + ((uint64_t)(v2 & 0xf) << 3);
            *(float_u *)&local_48[8] = (*(float_u *)v9 - *(float_u *)v10) / (*(float_u *)(v9 + 4) - *(float_u *)(v10 + 4));
            if (v7 >= a1->f0xd8_64) {
                sub_141439990((void *)a1 + 200, v7);
            }
            v11 = *(uint64_u *)local_38;
            v12 = *(uint64_u *)(a1->f0xe8_64 + (v7 << 3)) + (uint64_t)(a1->f0xd0_32 & 0xf) * 24;
            *(uint128_u *)v12 = *(uint128_u *)local_48;
            *(uint64_u *)(v12 + 16) = v11;
            a1->f0xd0_64 = a1->f0xd0_64 + 1;
            if (v3 != 0) {
                v13 = a1->f0xd0_64 - 1;
                v14 = a1->f0xd0_64 - 2;
                *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + (v14 >> 4 << 3)) + (uint64_t)((uint32_t)v14 & 0xf) * 24 + 16) = *(uint64_u *)(a1->f0xe8_64 + (v13 >> 4 << 3)) + (uint64_t)((uint32_t)v13 & 0xf) * 24;
            }
            v15 = v3 + 1;
            v2 = v6;
            v3 = v15;
        } while (v3 < a3);
    }
    v16 = (void *)a1->f0xe8_64;
    v17 = a1->f0xf8_64 >> 4;
    *(uint32_u *)&local_38[4] = 0;
    *(uint32_u *)&local_38[8] = 0xffffffff;
    v18 = *(uint64_u *)(v16 + ((uint64_t)v1 >> 4 << 3)) + (uint64_t)(v1 & 0xf) * 24;
    v19 = *(uint32_u *)v18;
    v20 = (void *)a1->f0x68_64;
    *(uint32_u *)local_38 = *(uint32_u *)(v18 + 8);
    *(uint64_u *)local_48 = v18;
    v21 = v20 + ((uint64_t)v19 >> 4 << 3);
    v22 = (uint64_t)(v19 & 0xf) << 3;
    *(uint32_u *)&local_48[8] = *(uint32_u *)(*(uint64_u *)v21 + v22 + 4);
    *(uint32_u *)&local_48[12] = *(uint32_u *)(*(uint64_u *)v21 + v22);
    if (v17 >= a1->f0x100_64) {
        sub_141439850((void *)a1 + 240, v17);
    }
    v23 = (void *)a1->f0x110_64;
    v24 = *(uint128_u *)local_38;
    v25 = *(uint64_u *)(v23 + (v17 << 3)) + ((uint64_t)(a1->f0xf8_32 & 0xf) << 5);
    *(uint128_u *)v25 = *(uint128_u *)local_48;
    *(uint128_u *)(v25 + 16) = v24;
    a1->f0xf8_64 = a1->f0xf8_64 + 1;
    return v23;
}
