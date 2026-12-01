/* sub_14005b00d @ 0x14005b00d
 * 286 bytes, 4 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14005b00d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14005b00d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14005b00d_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint8_t f0xf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b00d_0) == 16, "");

// 0x14005b00d sub_14005b00d (286 bytes)
// likely: that there is no result (heuristic)
void sub_14005b00d(struct s_14005b00d_0 *a1, void *a2)
{
    uint8_t v1, v9;
    uint64_t v2, v4, v5, v6, v8, v11, v12, v13, v16, v17, v19;
    void *v3, *v10, *v14, *v15, *v18;
    int64_t v7;

    v1 = a1->f0xf_8;
    v2 = (uint8_t)(v1 << 4);
    v3 = a2 + v2;
    v4 = *(uint64_u *)(v3 + 8);
    v5 = v4;
    v6 = *(uint64_u *)v3;
    v7 = 14;
    v8 = v1 & 0xf0;
    for (;;) {
        v9 = *(uint8_t *)((void *)a1 + v7);
        v10 = a2 + v8;
        v11 = (v4 >> 4) ^ *(uint64_u *)(v10 + 8);
        v12 = (v6 >> 4) ^ *(uint64_u *)v10 ^ *(uint64_u *)(((v5 & 0xf) << 3) + 0x14005cd00);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v9 << 4);
        v13 = v11 ^ (v6 << 60);
        v7 = v7 - 1;
        if (v7 < 0) break;
        v14 = a2 + v2;
        v5 = (v13 >> 4) ^ *(uint64_u *)(v14 + 8);
        v4 = v5 ^ (v12 << 60);
        v6 = (v12 >> 4) ^ *(uint64_u *)v14 ^ *(uint64_u *)(((v11 & 0xf) << 3) + 0x14005cd00);
        v8 = (v8 & 0xffffffffffffff00) | (v9 & 0xf0);
    }
    v15 = a2 + v2;
    v16 = (v13 >> 4) ^ *(uint64_u *)(v15 + 8);
    v17 = (v12 >> 4) ^ *(uint64_u *)v15 ^ *(uint64_u *)(((v11 & 0xf) << 3) + 0x14005cd00);
    v18 = a2 + ((v8 & 0xffffffffffffff00) | (v9 & 0xf0));
    v19 = bswap64((v17 >> 4) ^ *(uint64_u *)v18 ^ *(uint64_u *)(((v16 & 0xf) << 3) + 0x14005cd00));
    a1->f0x8_64 = bswap64(((v16 ^ (v12 << 60)) >> 4) ^ *(uint64_u *)(v18 + 8) ^ (v17 << 60));
    a1->f0x0_64 = v19;
    return;
}
