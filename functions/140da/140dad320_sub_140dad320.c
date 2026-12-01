/* sub_140dad320 @ 0x140dad320
 * 550 bytes, 16 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dad391 sub_1402d7bd0
 *   0x140dad3b1 sub_140324c10
 *   0x140dad3c3 sub_1402d58b0
 *   0x140dad40f sub_140dabcd0
 *   0x140dad4ad sub_140dc0280
 *   0x140dad4c4 sub_140dafe40
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dad320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dad320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad320_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dad320 sub_140dad320 (550 bytes)
// likely: the result (heuristic)
void *sub_140dad320(struct s_140dad320_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v28;
    uint32_t v2, v9, v25, v26;
    uint64_t v5, v6, v8, v10, v12, v13, v15, v16, v27, v29, v30;
    struct s_1402d58b0_0 *v7;
    void *v11, *v14, *v18;
    uint128_t v17, v19, v20, v21, v22, v23, v24;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 288);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 9) << 5, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(v8 * 288 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (void *)((int64_t)(int32_t)v8 * 288 + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        sub_140dabcd0(v11, a3);
        *(uint32_u *)(v11 + 280) = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = (uint64_t)local_138;
    v14 = v11;
    v15 = 2;
    do {
        v16 = v13 + 128;
        v17 = *(uint128_u *)(v14 + 16);
        v18 = v14 + 128;
        *(uint128_u *)v13 = *(uint128_u *)v14;
        v19 = *(uint128_u *)(v14 + 32);
        *(uint128_u *)(v13 + 16) = v17;
        v20 = *(uint128_u *)(v14 + 48);
        *(uint128_u *)(v13 + 32) = v19;
        v21 = *(uint128_u *)(v14 + 64);
        *(uint128_u *)(v13 + 48) = v20;
        v22 = *(uint128_u *)(v14 + 80);
        *(uint128_u *)(v13 + 64) = v21;
        v23 = *(uint128_u *)(v14 + 96);
        *(uint128_u *)(v13 + 80) = v22;
        v24 = *(uint128_u *)(v14 + 112);
        *(uint128_u *)(v13 + 96) = v23;
        *(uint128_u *)(v13 + 112) = v24;
        v13 = v16;
        v14 = v18;
        v15 = v15 - 1;
    } while (v15 != 0);
    *(uint128_u *)v16 = *(uint128_u *)v18;
    v25 = (uint32_t)(local_130 >> 32);
    if ((uint8_t)sub_140dc0280(a1, v25, v11, a2, shadow_3) == 0) {
        v26 = *(uint32_u *)a2;
        if ((uint32_t)sub_140dafe40(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v27 = (uint64_t)a1 + 56;
            v28 = (a1->f0x48_32 - 1) & v25;
            *(uint32_u *)(v11 + 284) = v28;
            v29 = a1->f0x40_64;
            *(uint32_u *)(v11 + 280) = *(uint32_u *)(((v29 == 0 ? v27 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v28) << 2));
            v30 = a1->f0x40_64;
            *(uint32_u *)(((v30 == 0 ? v27 : 0) | v30) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v28) << 2)) = v26;
        }
    }
    return a2;
}
