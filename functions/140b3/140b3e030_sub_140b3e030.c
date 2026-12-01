/* sub_140b3e030 @ 0x140b3e030
 * 349 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_140b3e030(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140b3e030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e030_0) == 76, "");

// 0x140b3e030 sub_140b3e030 (349 bytes)
// likely: the result (heuristic)
int8_t sub_140b3e030(struct s_140b3e030_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint8_t v2;
    int32_t v3, v8, v10;
    uint32_t v4, v6, v11, v14;
    uint64_t v5, v9, v12, v13;

    v1 = (void *)a5;
    if (a1->f0x8_32 - a1->f0x34_32 == 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x48_32;
        v4 = *(uint32_u *)a3;
        if (v3 != 0) {
            v5 = a1->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & a2) << 2));
            v7 = (void *)a1->f0x0_64;
            v8 = v6;
            while (v8 != -1) {
                v9 = (int64_t)v8 * 96 + (uint64_t)v7;
                if (*(uint32_u *)v9 != v4) goto continue_140b3e0b1;
                v2 = v8 != -1;
                if (v8 == -1) goto L_b7;
                *(uint128_u *)v9 = *(uint128_u *)a3;
                *(uint128_u *)(v9 + 16) = *(uint128_u *)(a3 + 16);
                *(uint128_u *)(v9 + 32) = *(uint128_u *)(a3 + 32);
                *(uint128_u *)(v9 + 48) = *(uint128_u *)(a3 + 48);
                *(uint128_u *)(v9 + 64) = *(uint128_u *)(a3 + 64);
                v10 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v11 = 0xffffffff;
                } else {
                    v11 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v10 * 96 + a1->f0x0_64) = v11;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                a1->f0x30_32 = v10;
                v12 = a1->f0x20_64;
                v13 = ((v12 == 0 ? (uint64_t)a1 + 16 : 0) | v12) + ((int64_t)(v10 / 32) << 2);
                *(uint32_u *)v13 = *(uint32_u *)v13 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
                *(uint32_u *)a4 = v8;
                goto L_b7;
            continue_140b3e0b1:
                v14 = *(uint32_u *)(v9 + 80);
                v8 = v14;
            }
        }
        v2 = 0;
    L_b7:;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
