/* sub_1414c6980 @ 0x1414c6980
 * 565 bytes, 39 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c6a17 sub_1414c7070
 *   0x1414c6a5b sub_1414c6630
 *   0x1414c6ad6 sub_1414c6630
 *   0x1414c6ae2 sub_1414c7070
 *   0x1414c6b3f sub_14151fb90
 *   0x1414c6b95 sub_14151f780
 * structure: 22 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c6980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c6980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414c6980_36 * */
    uint64_t f0x38_64; /* struct s_1414c6980_32 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_0) == 96, "");

struct s_1414c6980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c6980_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_1) == 104, "");

struct s_1414c6980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_32) == 16, "");

struct s_1414c6980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_33) == 16, "");

struct s_1414c6980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_34) == 16, "");

struct s_1414c6980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_35) == 16, "");

struct s_1414c6980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c6980_36 * */
    uint64_t f0x10_64; /* struct s_1414c6980_36 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6980_36) == 28, "");

// 0x1414c6980 sub_1414c6980 (565 bytes)
// likely: that there is no result (heuristic)
void sub_1414c6980(struct s_1414c6980_0 *a1, struct s_1414c6980_1 *a2)
{
    struct s_1414c6980_32 *v1;
    uint64_t v2, v4, v7, v10, v14, v16, v19, v23;
    void *v3, *v6, *v11, *v12, *v15, *v18, *v21, *v24;
    uint128_t v5, v17;
    struct s_1414c6980_33 *v8, *v9;
    struct s_1414c6980_34 *v13;
    struct s_1414c6980_35 *v20, *v22;
    struct s_1414c6980_36 *v25;
    uint32_t v26;
    uint8_t local_18[16];

    v1 = (struct s_1414c6980_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 48;
        }
        *(ptr_u *)local_18 = (void *)a1 + 56;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > (int64_t)v8->f0x8_64) break;
        sub_1414c7070((void *)v8 + 32 + v7 * 48, a2);
        v9 = *(ptr_u *)v6;
        v10 = v9->f0x8_64;
        if ((int64_t)v7 > (int64_t)v10) continue;
        v7 = v7 + 1;
        if (v7 > v10) continue;
        v11 = (void *)v9 + 16 + v7 * 48;
        while (*(uint64_u *)v11 == -2) {
            v7 = v7 + 1;
            if (v7 > v10) break;
            v11 = v11 + 48;
        }
    }
    sub_1414c6630((void *)a1 + 64, a2);
    v12 = (void *)a1->f0x58_64;
    if (v12 != NULL) {
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v14 = v13->f0x8_64;
            v15 = (void *)v13 + 16;
            v16 = 0;
            while (*(uint64_u *)v15 == -2) {
                v16 = v16 + 1;
                if (v16 > v14) break;
                v15 = v15 + 72;
            }
            *(ptr_u *)local_18 = v12;
            *(uint64_u *)&local_18[8] = v16;
            v17 = *(uint128_u *)local_18;
        } else {
            v17 = 0;
        }
        *(uint128_u *)local_18 = v17;
        v18 = *(ptr_u *)local_18;
        v19 = *(uint64_u *)&local_18[8];
        while (v18 != NULL) {
            v20 = *(ptr_u *)v18;
            if (v20 == NULL || (int64_t)v19 > (int64_t)v20->f0x8_64) break;
            v21 = (void *)v20 + v19 * 72;
            sub_1414c6630(v21 + 32, a2);
            sub_1414c7070(v21 + 56, a2);
            v22 = *(ptr_u *)v18;
            v23 = v22->f0x8_64;
            if ((int64_t)v19 > (int64_t)v23) continue;
            v19 = v19 + 1;
            if (v19 > v23) continue;
            v24 = (void *)v22 + (((v19 << 3) + 2 + v19) << 3);
            while (*(uint64_u *)v24 == -2) {
                v19 = v19 + 1;
                if (v19 > v23) break;
                v24 = v24 + 72;
            }
        }
    }
    v25 = (struct s_1414c6980_36 *)a1->f0x30_64;
    if (v25 == NULL) {
        return;
    }
    v25->f0x18_32 = v25->f0x18_32 - 1;
    if ((v25->f0x18_32 & 0x3ffffff) != 0) {
        sub_14151f780(v25);
    } else {
        sub_14151fb90(a2, v25);
        v26 = v25->f0x18_32 | 0x4000000;
        v25->f0x18_32 = v26;
        if (((uint8_t)(v26 >> 27) & 1) == 0) {
            v25->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v25->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v25;
            *(ptr_u *)(a2->f0x60_64 + 8) = v25;
            a2->f0x60_64 = (uint64_t)v25;
            v25->f0x18_32 = v25->f0x18_32 | 0x8000000;
        }
    }
    return;
}
