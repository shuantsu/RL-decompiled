/* sub_1415c9580 @ 0x1415c9580
 * 209 bytes, 3 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415c9580(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c9580_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[12];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9580_1) == 64, "");

// 0x1415c9580 sub_1415c9580 (209 bytes)
// likely: the result (heuristic)
struct s_1415c9580_1 *sub_1415c9580(void *a1, struct s_1415c9580_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v6, v8, v10;
    uint128_t v5, v7, v9;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    a2->f0x3c_32 = 0x3f800000;
    v1 = a1 + 72;
    v2 = (void *)a2 + 8;
    v3 = 2;
    do {
        v4 = v_fconvert64to32x2((uint128_t)*(uint64_u *)v1);
        *(uint32_u *)(v2 - 8) = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v1 - 8));
        v5 = *(uint64_u *)(v1 + 8);
        *(uint32_u *)(v2 - 4) = v4;
        v6 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v1 + 16));
        *(uint32_u *)v2 = v_fconvert64to32x2(v5);
        v7 = *(uint64_u *)(v1 + 24);
        *(uint32_u *)(v2 + 4) = v6;
        v8 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v1 + 32));
        *(uint32_u *)(v2 + 8) = v_fconvert64to32x2(v7);
        v9 = *(uint64_u *)(v1 + 40);
        *(uint32_u *)(v2 + 12) = v8;
        v10 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v1 + 48));
        *(uint32_u *)(v2 + 16) = v_fconvert64to32x2(v9);
        *(uint32_u *)(v2 + 20) = v10;
        v1 = v1 + 64;
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return a2;
}
