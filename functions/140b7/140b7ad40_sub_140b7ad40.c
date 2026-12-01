/* sub_140b7ad40 @ 0x140b7ad40
 * 388 bytes, 27 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140b7ad40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7ad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[192];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ad40_0) == 824, "");

// 0x140b7ad40 sub_140b7ad40 (388 bytes)
// likely: the result (heuristic)
void *sub_140b7ad40(struct s_140b7ad40_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v9, v11, v12, v13, v15, v16, v18, v19;
    void *v2, *v6;
    int32_t v3, v4, v5, v8, v14, v17;
    uint64_t v7;
    bool v10;

    v1 = a1->f0x330_32;
    v2 = (void *)a1->f0x268_64;
    v3 = v1 - 1;
    v4 = a1->f0x334_32 - 1;
    v5 = a4 - 1;
    v6 = a2 + 32;
    v7 = 4;
    do {
        v8 = a3 - 1;
        if (v8 > -1) {
            v9 = (v8 < v3 ? (uint32_t)a3 : v1) - 1;
        } else {
            v9 = 0;
        }
        v10 = v5 > -1;
        if (v10) {
            v11 = v5 < v4 ? v5 : v4;
        } else {
            v11 = 0;
        }
        *(uint32_u *)(v6 - 32) = v_sitof32x4((uint128_t)*(uint16_u *)(v2 + ((int64_t)(int32_t)(v1 * v11 + v9) << 1)));
        if ((int32_t)a3 > -1) {
            v12 = (int32_t)a3 < v3 ? (uint32_t)a3 : (uint32_t)v3;
        } else {
            v12 = 0;
        }
        if (v10) {
            v13 = v5 < v4 ? v5 : v4;
        } else {
            v13 = 0;
        }
        *(uint32_u *)(v6 - 16) = v_sitof32x4((uint128_t)*(uint16_u *)(v2 + ((int64_t)(int32_t)(v1 * v13 + v12) << 1)));
        v14 = a3 + 1;
        if (v14 > -1) {
            v15 = v14 < v3 ? v14 : v3;
        } else {
            v15 = 0;
        }
        if (v10) {
            v16 = v5 < v4 ? v5 : v4;
        } else {
            v16 = 0;
        }
        *(uint32_u *)v6 = v_sitof32x4((uint128_t)*(uint16_u *)(v2 + ((int64_t)(int32_t)(v1 * v16 + v15) << 1)));
        v17 = a3 + 2;
        if (v17 > -1) {
            v18 = v17 < v3 ? v17 : v3;
        } else {
            v18 = 0;
        }
        if (v10) {
            v19 = v5 < v4 ? v5 : v4;
        } else {
            v19 = 0;
        }
        *(uint32_u *)(v6 + 16) = v_sitof32x4((uint128_t)*(uint16_u *)(v2 + ((int64_t)(int32_t)(v1 * v19 + v18) << 1)));
        v5 = v5 + 1;
        v6 = v6 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    return a2;
}
