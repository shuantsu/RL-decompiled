/* sub_1403e6d20 @ 0x1403e6d20
 * 850 bytes, 17 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e704b sub_1403e6b30
 *   0x1403e7068 sub_1403e5b20
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 26 loads from read-only memory folded
 * globals:
 *   0x141b7a680 g_141b7a680 arg
 * interface:
 *   signature: i64@rax sub_1403e6d20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1403e6d20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e6d20_0) == 64, "");

// 0x1403e6d20 sub_1403e6d20 (850 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e6d20(struct s_1403e6d20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v12;
    uint64_t local_18;

    if (a2 <= 16) {
        if (a2 >= 9) {
            v1 = a1->f0x0_64 ^ 0x6782737bea4239b9;
            v2 = *(uint64_u *)((void *)a1 + a2 - 8) ^ 0xaf56bc3b0996523a;
            v3 = v2 + bswap64(v1) + (mulhi_u64(v2, v1) ^ (v2 * v1)) + a2;
            v4 = ((v3 >> 37) ^ v3) * 0x165667919e3779f9;
            return (v4 >> 32) ^ v4;
        }
        if (a2 >= 4) {
            v5 = (*(uint32_u *)((void *)a1 + a2 - 4) + ((uint64_t)a1->f0x0_32 << 32)) ^ 0xc73ab174c5ecd5a2;
            v6 = (rol64(v5, 49) ^ rol64(v5, 24) ^ v5) * 0x9fb21c651e98df25;
            v7 = (((v6 >> 35) + a2) ^ v6) * 0x9fb21c651e98df25;
            return (v7 >> 28) ^ v7;
        }
        if (a2 == 0) {
            return 0x2d06800538d394c2;
        }
        v8 = ((((((((uint32_t)*(uint8_t *)((void *)a1 + (a2 >> 1)) << 8) | a1->f0x0_8) << 8) | (uint32_t)a2) << 8) | (uint64_t)*(uint8_t *)((void *)a1 + a2 - 1)) ^ 0x87275a9b) * 0xc2b2ae3d27d4eb4f;
        v9 = ((v8 >> 29) ^ v8) * 0x165667b19e3779f9;
        return (v9 >> 32) ^ v9;
    }
    if (a2 > 128) {
        if (a2 > 240) {
            local_18 = 192;
            return sub_1403e5b20(a1, a2);
        }
        return sub_1403e6b30(a1, a2, &g_141b7a680, 192, 0);
    }
    v10 = a1->f0x8_64 ^ 0x1cad21f72c81017c;
    v11 = a1->f0x0_64 ^ 0xbe4ba423396cfeb8;
    v12 = (void *)a1 + a2;
    v13 = *(uint64_u *)(v12 - 16) ^ 0xdb979083e96dd4de;
    v14 = (mulhi_u64(v10, v11) ^ (v10 * v11)) + a2 * 0x9e3779b185ebca87;
    v15 = *(uint64_u *)(v12 - 8) ^ 0x1f67b3b7a4a44072;
    v16 = mulhi_u64(v15, v13) ^ (v15 * v13);
    if (a2 >= 33) {
        v17 = a1->f0x18_64 ^ 0x2172ffcc7dd05a82;
        v18 = a1->f0x10_64 ^ 0x78e5c0cc4ee679cb;
        v19 = *(uint64_u *)(v12 - 32) ^ 0x8e2443f7744608b8;
        v14 = v14 + (mulhi_u64(v17, v18) ^ (v17 * v18));
        v20 = *(uint64_u *)(v12 - 24) ^ 0x4c263a81e69035e0;
        v16 = v16 + (mulhi_u64(v20, v19) ^ (v20 * v19));
        if (a2 >= 65) {
            v21 = a1->f0x28_64 ^ 0xa32e531b8b65d088;
            v22 = a1->f0x20_64 ^ 0xcb00c391bb52283c;
            v23 = *(uint64_u *)(v12 - 48) ^ 0x4ef90da297486471;
            v14 = v14 + (mulhi_u64(v21, v22) ^ (v21 * v22));
            v24 = *(uint64_u *)(v12 - 40) ^ 0xd8acdea946ef1938;
            v16 = v16 + (mulhi_u64(v24, v23) ^ (v24 * v23));
            if (a2 >= 97) {
                v25 = a1->f0x38_64 ^ 0x1d4f0bc7c7bbdcf9;
                v26 = a1->f0x30_64 ^ 0x3f349ce33f76faa8;
                v27 = *(uint64_u *)(v12 - 64) ^ 0x3159b4cd4be0518a;
                v28 = *(uint64_u *)(v12 - 56) ^ 0x647378d9c97e9fc8;
                v16 = v16 + (mulhi_u64(v28, v27) ^ (v28 * v27));
                v14 = v14 + ((v25 * v26) ^ mulhi_u64(v25, v26));
            }
        }
    }
    v29 = v16 + v14;
    v30 = ((v29 >> 37) ^ v29) * 0x165667919e3779f9;
    return (v30 >> 32) ^ v30;
}
