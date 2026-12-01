/* sub_141422060 @ 0x141422060
 * 492 bytes, 8 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142210e sub_14141d3c0
 *   0x1414221f5 sub_141421d40
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141422060(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 10 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141422060_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[16];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64; /* pointer */
            uint8_t _pad_0xc8[8];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[8];
            uint64_t f0xe8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[32];
            uint64_t f0xd0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422060_0) == 240, "");

// 0x141422060 sub_141422060 (492 bytes)
// likely: that there is no result (heuristic)
void sub_141422060(struct s_141422060_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1, v2;
    uint32_t v3, v4, v8, v15, v18, v19, v20;
    uint64_t v5, v7, v9, v10, v11, v13, v14, v22, v23;
    void *v6, *v12, *v16, *v17;
    uint128_t v21;
    uint8_t local_58[16];
    uint8_t local_48[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a6;
    v2 = a5;
    v3 = a1->f0xa8_32;
    if (a3 != 0) {
        v4 = a2;
        v5 = a3;
        do {
            v6 = (void *)a1->f0x90_64;
            v7 = a1->f0xa8_64;
            v8 = v4 + a4;
            *(uint32_u *)shadow_0 = v4;
            v9 = v7 >> 4;
            v10 = *(uint64_u *)(v6 + ((uint64_t)v8 >> 4 << 3)) + ((uint64_t)(v8 & 0xf) << 3);
            v11 = *(uint64_u *)(v6 + ((uint64_t)v4 >> 4 << 3)) + ((uint64_t)(v4 & 0xf) << 3);
            *(float_u *)&shadow_0[4] = (*(float_u *)v10 - *(float_u *)v11) / (*(float_u *)(v10 + 4) - *(float_u *)(v11 + 4));
            if (v9 >= a1->f0xb0_64) {
                sub_14141d3c0((void *)a1 + 160, v9);
            }
            *(uint64_u *)(*(uint64_u *)(a1->f0xc0_64 + (v9 << 3)) + ((uint64_t)(a1->f0xa8_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
            a1->f0xa8_64 = a1->f0xa8_64 + 1;
            v4 = v8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v12 = (void *)a1->f0xc0_64;
    v13 = a1->f0xd0_64 >> 4;
    *(uint32_u *)local_58 = v3;
    *(uint16_u *)&local_48[4] = a4;
    *(uint64_u *)&local_48[12] = 0;
    *(uint16_u *)&local_48[6] = 0;
    *(uint32_u *)&local_48[20] = 0xffffffff;
    v14 = *(uint64_u *)(v12 + ((uint64_t)v3 >> 4 << 3)) + ((uint64_t)(v3 & 0xf) << 3);
    v15 = *(uint32_u *)v14;
    v16 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)v15 >> 4 << 3));
    *(uint32_u *)&local_58[4] = a1->f0xa8_32 - 1;
    v17 = v16 + ((uint64_t)(v15 & 0xf) << 3);
    v18 = *(uint32_u *)(v17 + 4);
    v19 = *(uint32_u *)v17;
    *(uint16_u *)&local_48[8] = v2;
    *(uint32_u *)&local_58[8] = v18;
    v20 = *(uint32_u *)(v14 + 4);
    *(uint16_u *)&local_48[10] = v1;
    *(uint32_u *)&local_58[12] = v19;
    *(uint32_u *)local_48 = v20;
    if (v13 >= a1->f0xd8_64) {
        sub_141421d40((void *)a1 + 200, v13);
    }
    v21 = *(uint128_u *)local_48;
    v22 = *(uint64_u *)(a1->f0xe8_64 + (v13 << 3)) + (uint64_t)(a1->f0xd0_32 & 0xf) * 44;
    *(uint128_u *)v22 = *(uint128_u *)local_58;
    v23 = *(uint64_u *)&local_48[16];
    *(uint128_u *)(v22 + 16) = v21;
    *(uint64_u *)(v22 + 32) = v23;
    *(uint32_u *)(v22 + 40) = 0;
    a1->f0xd0_64 = a1->f0xd0_64 + 1;
    return;
}
