/* sub_141736460 @ 0x141736460
 * 519 bytes, 34 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141736460(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141736460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141736460_1 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141736460_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736460_1) == 48, "");

struct s_141736460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141736460_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141736460_1 * */
    uint64_t f0x18_64; /* struct s_141736460_1 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_141736460_32 * */
    uint64_t f0x48_64; /* struct s_141736460_32 * */
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736460_0) == 85, "");

struct s_141736460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141736460_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141736460_32 * */
    uint64_t f0x20_64; /* struct s_141736460_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736460_32) == 64, "");

struct s_141736460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736460_33) == 64, "");

// 0x141736460 sub_141736460 (519 bytes)
// likely: that there is no result (heuristic)
void sub_141736460(struct s_141736460_0 *a1, struct s_141736460_1 *a2)
{
    uint32_t v1, v15, v16;
    struct s_141736460_1 *v2, *v18;
    uint64_t v3, v5, v6, v9, v10, v20, v21, v22, v23, v26, v27, v29;
    struct s_141736460_32 *v4, *v12, *v13, *v14, *v17, *v19;
    int64_t v7, v8, v11, v24, v25, v28;

    if (a2 == NULL) {
        return;
    }
    do {
        v1 = a2->f0x10_32;
        v2 = (struct s_141736460_1 *)a2->f0x8_64;
        if (v1 == 1) {
            a1->f0x8_64 = a1->f0x8_64 - 1;
            v3 = a1->f0x8_64;
            if (a1->f0x28_64 != 0) {
                if (a1->f0x30_64 == 0) {
                    a1->f0x30_64 = v3;
                }
            } else {
                a1->f0x28_64 = v3;
                a1->f0x30_64 = 0;
            }
            v4 = (struct s_141736460_32 *)a1->f0x40_64;
            if (v4 == NULL) {
                a2->f0x28_64 = v3;
                a2->f0x8_64 = a1->f0x10_64;
                a1->f0x10_64 = (uint64_t)a2;
            } else {
                v5 = v4->f0x38_64;
                v6 = v4->f0x18_64;
                *(ptr_u *)a2->f0x18_64 = v4;
                a2->f0x0_64 = 2;
                a1->f0x50_32 = a1->f0x50_32 - 1;
                v7 = v3 - v5;
                a1->f0x40_64 = v6;
                v8 = v7 > -1 ? v7 : 0;
                v9 = a1->f0x0_64 + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    v11 = v8 + v10;
                    v8 = (v11 - (v11 >> 63)) >> 1;
                }
                *(uint64_u *)v9 = v8;
            }
        } else if (v1 == 2) {
            v12 = (struct s_141736460_32 *)a2->f0x18_64;
            v13 = NULL;
            v14 = v12;
            v15 = 0;
            for (;;) {
                v14->f0x20_64 = (uint64_t)v13;
                v16 = v15 + 1;
                a1->f0x8_64 = a1->f0x8_64 - 1;
                v14->f0x38_64 = a1->f0x8_64;
                v17 = (struct s_141736460_32 *)v14->f0x18_64;
                if (v17 != NULL) {
                    v13 = v14;
                    v14 = v17;
                    v15 = v16;
                } else {
                    break;
                }
            }
            if (a1->f0x40_64 == 0) {
                a1->f0x40_64 = (uint64_t)v12;
                a1->f0x50_32 = v16;
            } else {
                *(ptr_u *)(a1->f0x48_64 + 24) = v12;
                v12->f0x20_64 = a1->f0x48_64;
                a1->f0x50_32 = a1->f0x50_32 + v16;
            }
            a1->f0x48_64 = (uint64_t)v14;
            if (a1->f0x10_64 == 0) goto continue_b30;
            for (;;) {
                v18 = (struct s_141736460_1 *)a1->f0x10_64;
                v19 = (struct s_141736460_32 *)a1->f0x40_64;
                v20 = v18->f0x8_64;
                v21 = v18->f0x28_64;
                if (v19 == NULL) break;
                v22 = v19->f0x38_64;
                v23 = v19->f0x18_64;
                *(ptr_u *)v18->f0x18_64 = v19;
                v18->f0x0_64 = 2;
                a1->f0x50_32 = a1->f0x50_32 - 1;
                v24 = v21 - v22;
                a1->f0x40_64 = v23;
                v25 = v24 > -1 ? v24 : 0;
                v26 = a1->f0x0_64 + 56;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    v28 = v25 + v27;
                    v25 = (v28 - (v28 >> 63)) >> 1;
                }
                *(uint64_u *)v26 = v25;
                a1->f0x10_64 = v20;
                if (v20 == 0) break;
            }
        } else if (v1 == 3) {
            v29 = a1->f0x20_64;
            a1->f0x20_64 = v29 < a2->f0x20_64 ? a2->f0x20_64 : v29;
            a2->f0x8_64 = a1->f0x18_64;
            a1->f0x18_64 = (uint64_t)a2;
        } else if (v1 == 4) {
            a1->f0x54_8 = 1;
            a2->f0x8_64 = a1->f0x18_64;
            a1->f0x18_64 = (uint64_t)a2;
        } else if (v1 == 5) {
            a1->f0x38_64 = a1->f0x38_64 + a2->f0x18_64;
            a2->f0x0_64 = 2;
        }
    continue_b30:
        a2 = v2;
    } while (a2 != NULL);
    return;
}
