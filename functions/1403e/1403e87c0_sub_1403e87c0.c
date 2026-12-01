/* sub_1403e87c0 @ 0x1403e87c0
 * 945 bytes, 18 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e8b4d sub_1403e6b30
 *   0x1403e8b67 sub_1403e6040
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 26 loads from read-only memory folded
 * globals:
 *   0x141b7a680 g_141b7a680 arg
 * interface:
 *   signature: i64@rax sub_1403e87c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1403e87c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403e87c0_0) == 64, "");

// 0x1403e87c0 sub_1403e87c0 (945 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e87c0(struct s_1403e87c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v16;
    uint64_t local_18;

    if (a2 <= 16) {
        if (a2 >= 9) {
            v1 = (a3 + 0x6782737bea4239b9) ^ a1->f0x0_64;
            v2 = (0xaf56bc3b0996523a - a3) ^ *(uint64_u *)((void *)a1 + a2 - 8);
            v3 = v2 + bswap64(v1) + (mulhi_u64(v2, v1) ^ (v2 * v1)) + a2;
            v4 = ((v3 >> 37) ^ v3) * 0x165667919e3779f9;
            return (v4 >> 32) ^ v4;
        }
        if (a2 >= 4) {
            v5 = (0xc73ab174c5ecd5a2 - (((uint64_t)bswap32((uint32_t)a3) << 32) ^ a3)) ^ (*(uint32_u *)((void *)a1 + a2 - 4) + ((uint64_t)a1->f0x0_32 << 32));
            v6 = (rol64(v5, 49) ^ rol64(v5, 24) ^ v5) * 0x9fb21c651e98df25;
            v7 = (((v6 >> 35) + a2) ^ v6) * 0x9fb21c651e98df25;
            return (v7 >> 28) ^ v7;
        }
        if (a2 == 0) {
            v8 = a3 ^ 0x8726f9105dc21ddc;
            v9 = ((v8 >> 33) ^ v8) * 0xc2b2ae3d27d4eb4f;
            v10 = ((v9 >> 29) ^ v9) * 0x165667b19e3779f9;
            return (v10 >> 32) ^ v10;
        }
        v11 = (((((((uint32_t)*(uint8_t *)((void *)a1 + (a2 >> 1)) << 8) | a1->f0x0_8) << 8) | (uint32_t)a2) << 8) | (uint64_t)*(uint8_t *)((void *)a1 + a2 - 1)) ^ (a3 + 0x87275a9b);
        v12 = ((v11 >> 33) ^ v11) * 0xc2b2ae3d27d4eb4f;
        v13 = ((v12 >> 29) ^ v12) * 0x165667b19e3779f9;
        return (v13 >> 32) ^ v13;
    }
    if (a2 > 128) {
        if (a2 > 240) {
            local_18 = 192;
            return sub_1403e6040(a1, a2, a3);
        }
        return sub_1403e6b30(a1, a2, &g_141b7a680, 192, a3);
    }
    v14 = (0x1cad21f72c81017c - a3) ^ a1->f0x8_64;
    v15 = (a3 + 0xbe4ba423396cfeb8) ^ a1->f0x0_64;
    v16 = (void *)a1 + a2;
    v17 = (a3 + 0xdb979083e96dd4de) ^ *(uint64_u *)(v16 - 16);
    v18 = (mulhi_u64(v14, v15) ^ (v14 * v15)) + a2 * 0x9e3779b185ebca87;
    v19 = (0x1f67b3b7a4a44072 - a3) ^ *(uint64_u *)(v16 - 8);
    v20 = mulhi_u64(v19, v17) ^ (v19 * v17);
    if (a2 >= 33) {
        v21 = (0x2172ffcc7dd05a82 - a3) ^ a1->f0x18_64;
        v22 = (a3 + 0x78e5c0cc4ee679cb) ^ a1->f0x10_64;
        v18 = v18 + (mulhi_u64(v21, v22) ^ (v21 * v22));
        v23 = (0x4c263a81e69035e0 - a3) ^ *(uint64_u *)(v16 - 24);
        v24 = (a3 + 0x8e2443f7744608b8) ^ *(uint64_u *)(v16 - 32);
        v20 = v20 + (mulhi_u64(v23, v24) ^ (v23 * v24));
        if (a2 >= 65) {
            v25 = (0xa32e531b8b65d088 - a3) ^ a1->f0x28_64;
            v26 = (a3 + 0xcb00c391bb52283c) ^ a1->f0x20_64;
            v18 = v18 + ((v25 * v26) ^ mulhi_u64(v25, v26));
            v27 = (a3 + 0x4ef90da297486471) ^ *(uint64_u *)(v16 - 48);
            v28 = (0xd8acdea946ef1938 - a3) ^ *(uint64_u *)(v16 - 40);
            v20 = v20 + ((v28 * v27) ^ mulhi_u64(v28, v27));
            if (a2 >= 97) {
                v29 = (0x1d4f0bc7c7bbdcf9 - a3) ^ a1->f0x38_64;
                v30 = (a3 + 0x3f349ce33f76faa8) ^ a1->f0x30_64;
                v31 = (0x647378d9c97e9fc8 - a3) ^ *(uint64_u *)(v16 - 56);
                v32 = (a3 + 0x3159b4cd4be0518a) ^ *(uint64_u *)(v16 - 64);
                v20 = v20 + (mulhi_u64(v31, v32) ^ (v31 * v32));
                v18 = v18 + (mulhi_u64(v29, v30) ^ (v29 * v30));
            }
        }
    }
    v33 = v20 + v18;
    v34 = ((v33 >> 37) ^ v33) * 0x165667919e3779f9;
    return (v34 >> 32) ^ v34;
}
