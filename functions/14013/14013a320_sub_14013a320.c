/* sub_14013a320 @ 0x14013a320
 * 470 bytes, 18 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013a36a sub_1400c49b0
 *   0x14013a37f sub_140092130
 *   0x14013a3a5 memset (import)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013a320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013a320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a320_2) == 32, "");

struct s_14013a320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a320_1) == 32, "");

struct s_14013a320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a320_0) == 32, "");

// 0x14013a320 sub_14013a320 (470 bytes)
// likely: the result (heuristic)
struct s_14013a320_1 *sub_14013a320(struct s_14013a320_0 *a1, struct s_14013a320_1 *a2, struct s_14013a320_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint32_t v11;
    void *v14, *v15, *v17;
    uint128_t v16;

    v1 = a3->f0x10_64;
    v2 = a1->f0x10_64;
    v3 = v1 < v2 ? v1 : v2;
    a2->f0x8_64 = 0x1fffffffffffffff;
    v4 = v3 & 0x3ffffffffffffff;
    a2->f0x10_64 = v4;
    sub_1400c49b0(v4);
    if (v4 == 0) {
        a2->f0x18_64 = 0;
    } else {
        v5 = v4 << 3;
        v6 = sub_140092130(v5) /* likely */;
        a2->f0x18_64 = v6;
        *(uint64_u *)v6 = 0;
        if (v4 != 1) {
            memset(v6 + 8, 0, v5 - 8) /* likely */;
        }
        v7 = a3->f0x18_64;
        v8 = a1->f0x18_64;
        if (v4 > 3) {
            v9 = v6 + v5;
            if (((v6 < v8 + v5) & (v9 > v8)) != 0 || ((v6 < v7 + v5) & (v9 > v7)) != 0) {
                v10 = 0;
            } else {
                v11 = (uint32_t)v3 & 3;
                v10 = v4 - v11;
                v12 = 0;
                do {
                    v13 = v12 << 3;
                    v14 = (void *)(v8 + v13);
                    v15 = (void *)(v7 + v13);
                    v16 = *(uint128_u *)(v15 + 16) & *(uint128_u *)(v14 + 16);
                    v17 = (void *)(v6 + v13);
                    *(uint128_u *)v17 = *(uint128_u *)v15 & *(uint128_u *)v14;
                    *(uint128_u *)(v17 + 16) = v16;
                    v12 = v12 + 4;
                } while (v10 != v12);
                if (v11 == 0) {
                    return a2;
                }
            }
        } else {
            v10 = 0;
        }
        v18 = (uint64_t)((uint32_t)v3 - (uint32_t)v10) & 3;
        if (v18 == 0) {
            v19 = v10;
        } else {
            v19 = v10;
            v20 = -v18;
            do {
                v21 = v19 << 3;
                *(uint64_u *)(v6 + v21) = *(uint64_u *)(v7 + v21) & *(uint64_u *)(v8 + v21);
                v19 = v19 + 1;
                v20 = v20 + 1;
            } while (v20 != 0);
        }
        if (v4 - 1 - v10 >= 3) {
            v22 = v19 << 3;
            v23 = 0;
            do {
                v24 = v23 << 3;
                v25 = v7 + v22 + 24 + v24;
                v26 = v8 + v22 + 24 + v24;
                v27 = v6 + v22 + 24 + v24;
                *(uint64_u *)(v27 - 24) = *(uint64_u *)(v25 - 24) & *(uint64_u *)(v26 - 24);
                *(uint64_u *)(v27 - 16) = *(uint64_u *)(v25 - 16) & *(uint64_u *)(v26 - 16);
                *(uint64_u *)(v27 - 8) = *(uint64_u *)(v25 - 8) & *(uint64_u *)(v26 - 8);
                *(uint64_u *)v27 = *(uint64_u *)v25 & *(uint64_u *)v26;
                v23 = v23 + 4;
            } while (v4 - v19 != v23);
        }
    }
    return a2;
}
