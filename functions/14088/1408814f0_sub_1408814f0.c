/* sub_1408814f0 @ 0x1408814f0
 * 298 bytes, 28 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1408814f0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408814f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408814f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408814f0_0) == 300, "");

// 0x1408814f0 sub_1408814f0 (298 bytes)
// likely: the result (heuristic)
int32_t sub_1408814f0(struct s_1408814f0_0 *a1, uint32_t a2)
{
    int64_t v1, v2, v4, v5, v10, v11, v12, v17, v20, v24;
    uint64_t v3, v6, v7, v13, v14, v21;
    int32_t v8, v15, v18, v22;
    void *v9, *v16, *v19, *v23;

    v1 = (int32_t)a1->f0x108_32;
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v2 >= v1) {
            v4 = (int32_t)a1->f0x118_32;
            v5 = 0;
            for (v6 = 0; v5 < v4; v5 = v5 + 1, v6 = v6 + 88) {
                v7 = a1->f0x110_64 + v6;
                v8 = *(uint32_u *)(v7 + 16);
                if (v8 < 1) continue;
                v9 = *(ptr_u *)(v7 + 8);
                v10 = 0;
                do {
                    if (*(uint64_u *)v9 != 0) {
                        return 1;
                    }
                    v10 = v10 + 1;
                    v9 = v9 + 8;
                } while (v10 < v8);
            }
            v11 = (int32_t)a1->f0x128_32;
            v12 = 0;
            for (v13 = 0; v12 < v11; v12 = v12 + 1, v13 = v13 + 56) {
                v14 = v13 + a1->f0x120_64;
                v15 = *(uint32_u *)(v14 + 16);
                if (v15 < 1) continue;
                v16 = *(ptr_u *)(v14 + 8);
                v17 = 0;
                do {
                    if (*(uint64_u *)v16 != 0) {
                        return 1;
                    }
                    v17 = v17 + 1;
                    v16 = v16 + 8;
                } while (v17 < v15);
            }
            if (a2 == 0) {
                return 0;
            }
            v18 = a1->f0xf8_32;
            if (v18 >= 1) {
                v19 = (void *)(a1->f0xf0_64 + 32);
                v20 = 0;
                do {
                    if (*(uint64_u *)v19 != 0) {
                        return 1;
                    }
                    v20 = v20 + 1;
                    v19 = v19 + 64;
                } while (v20 < v18);
            }
            return 0;
        }
        v21 = v3 + a1->f0x100_64;
        v22 = *(uint32_u *)(v21 + 8);
        if (v22 < 1) goto continue_140881538;
        v23 = *(ptr_u *)v21;
        v24 = 0;
        do {
            if (*(uint64_u *)v23 != 0) {
                return 1;
            }
            v24 = v24 + 1;
            v23 = v23 + 16;
        } while (v24 < v22);
    continue_140881538:
        v2 = v2 + 1;
        v3 = v3 + 72;
    }
}
