/* sub_141196920 @ 0x141196920
 * 206 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141196920(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141196920_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196920_0) == 24, "");

// 0x141196920 sub_141196920 (206 bytes)
// likely: the result (heuristic)
int32_t sub_141196920(struct s_141196920_0 *a1)
{
    int32_t v1;
    uint64_t v2, v9;
    uint32_t v3, v7;
    int64_t v4;
    void *v5, *v6, *v8, *v10, *v11;

    v1 = a1->f0x10_32 - 1;
    if (v1 < 0) {
        return 0;
    }
    v2 = (int64_t)v1 * 1032;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v5 + v2;
        v7 = *(uint32_u *)(v6 + 1024);
        v3 = v3 + v7;
        if (v7 != 0) goto continue_b6;
        v8 = v5 - 1032 + a1->f0x10_64 * 1032;
        v9 = 8;
        do {
            v10 = v6 + 128;
            v11 = v8 + 128;
            *(uint128_u *)v6 = *(uint128_u *)v8;
            *(uint128_u *)(v6 + 16) = *(uint128_u *)(v8 + 16);
            *(uint128_u *)(v6 + 32) = *(uint128_u *)(v8 + 32);
            *(uint128_u *)(v6 + 48) = *(uint128_u *)(v8 + 48);
            *(uint128_u *)(v6 + 64) = *(uint128_u *)(v8 + 64);
            *(uint128_u *)(v6 + 80) = *(uint128_u *)(v8 + 80);
            *(uint128_u *)(v6 + 96) = *(uint128_u *)(v8 + 96);
            *(uint128_u *)(v6 + 112) = *(uint128_u *)(v8 + 112);
            v6 = v10;
            v8 = v11;
            v9 = v9 - 1;
        } while (v9 != 0);
        *(uint64_u *)v10 = *(uint64_u *)v11;
        a1->f0x10_64 = a1->f0x10_64 - 1;
    continue_b6:
        v4 = v4 - 1;
        v2 = v2 - 1032;
    } while (v4 > -1);
    return v3;
}
