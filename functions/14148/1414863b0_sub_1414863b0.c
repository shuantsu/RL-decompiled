/* sub_1414863b0 @ 0x1414863b0
 * 742 bytes, 38 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414863e0 sub_14147ea50
 *   0x14148644a sub_141482900
 *   0x141486469 sub_141482900
 *   0x141486486 sub_141481ad0
 *   0x1414864ca sub_141481b90
 *   0x141486576 sub_14135f720
 *   0x141486600 sub_14135f700
 *   0x141486622 sub_141370760
 *   0x14148663b sub_1413709c0
 *   0x141486657 sub_14135f720
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr|stored
 * interface:
 *   signature: void sub_1414863b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414863b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414863b0_0) == 136, "");

struct s_1414863b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414863b0_1) == 120, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414863b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414863b0_32) == 12, "");

// 0x1414863b0 sub_1414863b0 (742 bytes)
// likely: that there is no result (heuristic)
void sub_1414863b0(struct s_1414863b0_0 *a1, struct s_1414863b0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v20, v21, v22, v24, v25;
    void *v3, *v8, *v12, *v18, *v23, *v26, *v28, *v30;
    struct s_14135f720_0 *v19;
    struct s_14135f700_0 *v27;
    struct s_1414863b0_32 *v29;
    struct s_14135f720_0 *v31;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x58_64 = 0;
    sub_14147ea50((void *)a2 + 40, 0, a2->f0x30_64);
    if (a2->f0x30_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a2->f0x48_64;
            v4 = *(uint64_u *)(v3 + (v1 >> 6 << 3)) + (uint64_t)((uint32_t)v1 & 0x3f) * 48;
            v5 = *(uint64_u *)(v3 + (v2 >> 6 << 3)) + (uint64_t)((uint32_t)v2 & 0x3f) * 48;
            if ((*(uint16_u *)v5 != *(uint16_u *)v4 || *(uint64_u *)(v5 + 16) != *(uint64_u *)(v4 + 16)) && v1 > v2) {
                sub_141482900(a1, a2, v2, v1);
                v2 = v1;
            }
            v1 = v1 + 1;
        } while (v1 < a2->f0x30_64);
        if (v1 > v2) {
            sub_141482900(a1, a2, v2, v1);
        }
    }
    v6 = a2->f0x30_64;
    v7 = a1->f0x50_64;
    sub_141481ad0((void *)a1 + 72, a1->f0x60_64, v6);
    if (v6 > v7) {
        v8 = (void *)(a1->f0x48_64 + v7 * 40);
        v9 = v6 - v7;
        for (; v6 != v7; v7 = 1, v8 = (uint64_t)v8 + 40, v9 = v6 - 1) {
            v6 = v9;
            if (v8 != NULL) {
                *(uint64_u *)(v8 + 8) = 0;
            }
        }
    }
    v10 = a2->f0x58_64;
    v11 = a1->f0x70_64;
    sub_141481b90((void *)a1 + 104, a1->f0x80_64, v10);
    if (v10 > v11) {
        v12 = (void *)((v11 << 6) + a1->f0x68_64);
        if (v10 != v11) {
            v13 = v10 - v11;
            do {
                if (v12 != NULL) {
                    *(uint64_u *)(v12 + 16) = 0;
                    *(uint64_u *)(v12 + 24) = 0;
                    *(uint64_u *)(v12 + 32) = 0;
                    *(ptr_u *)(v12 + 40) = (void *)&g_1423a1290;
                    *(uint64_u *)(v12 + 48) = 0;
                }
                v12 = v12 + 64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
    }
    if (a2->f0x30_64 != 0) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = (uint64_t)((uint32_t)v14 & 0x3f) * 48 + *(uint64_u *)(a2->f0x48_64 + (v14 >> 6 << 3));
            v17 = v15 + a1->f0x48_64;
            *(uint16_u *)v17 = *(uint16_u *)v16;
            *(uint16_u *)(v17 + 2) = *(uint16_u *)(v16 + 2);
            *(uint32_u *)(v17 + 4) = *(uint32_u *)(v16 + 8);
            v18 = (void *)(v17 + 8);
            v19 = *(ptr_u *)v18;
            v20 = *(uint64_u *)(v16 + 16);
            if (v19 != NULL) {
                sub_14135f720(v19);
            }
            *(uint64_u *)v18 = v20;
            v14 = v14 + 1;
            *(uint128_u *)(v17 + 16) = *(uint128_u *)(v16 + 24);
            *(uint64_u *)(v17 + 32) = *(uint64_u *)(v16 + 40);
            v15 = v15 + 40;
        } while (v14 < a2->f0x30_64);
    }
    if (a2->f0x58_64 == 0) {
        return;
    }
    v21 = 0;
    v22 = 0;
    do {
        v23 = (void *)a1->f0x68_64;
        v24 = *(uint64_u *)(a2->f0x70_64 + (v21 >> 4 << 3)) + (uint64_t)((uint32_t)v21 & 0xf) * 24;
        v25 = v22 + (uint64_t)v23;
        *(uint32_u *)v25 = *(uint32_u *)v24;
        *(uint32_u *)(v25 + 4) = *(uint32_u *)(v24 + 4);
        *(uint32_u *)(v25 + 8) = *(uint32_u *)(v24 + 8);
        v26 = (void *)(v25 + 16);
        v27 = *(ptr_u *)v26;
        if (v27 != NULL) {
            sub_14135f700(v27);
        }
        *(uint64_u *)v26 = 0;
        shadow_0 = (uint64_t)&g_1423a1290;
        sub_141370760(v23 + 40 + v22, &shadow_0);
        v28 = (void *)shadow_0;
        if ((void *)v28 != &g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v28);
        }
        v29 = *(ptr_u *)(v24 + 16);
        if (v29 != NULL) {
            v29->f0x8_32 = v29->f0x8_32 + 1;
        }
        v30 = (void *)(v25 + 48);
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            sub_14135f720(v31);
        }
        *(ptr_u *)v30 = v29;
        v21 = v21 + 1;
        *(uint32_u *)(v25 + 56) = 0x3f800000;
        v22 = v22 + 64;
    } while (v21 < a2->f0x58_64);
    return;
}
