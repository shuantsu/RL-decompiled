/* sub_140007b30 @ 0x140007b30
 * 575 bytes, 20 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140007c3a sub_140006640
 *   0x140007c80 sub_140006640
 *   0x140007d10 sub_140006640
 *   0x140007d41 sub_140006730
 * tail calls:
 *   sub_140007a90
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140007b30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140007b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140007b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007b30_1) == 24, "");

struct s_140007b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2988];
    uint32_t f0xbac_32;
    uint8_t _pad_0xbb0[2284];
    uint32_t f0x149c_32;
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[604];
    uint32_t f0x1700_32;
    uint32_t f0x1704_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007b30_0) == 5896, "");

struct s_140007b30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007b30_32) == 24, "");

// 0x140007b30 sub_140007b30 (575 bytes)
// likely: that there is no result (heuristic)
void sub_140007b30(struct s_140007b30_0 *a1, struct s_140007b30_1 *a2)
{
    struct s_140007b30_32 *v1;
    void *v2, *v4, *v8, *v21, *v22;
    int32_t v3, v9, v12, v13, v14, v16, v17, v18, v19;
    uint32_t v5, v7, v15;
    int64_t v6;
    uint64_t v10, v11, v20;
    uint8_t v23, v24, v25;

    v1 = (struct s_140007b30_32 *)a2->f0x10_64;
    v2 = (void *)a2->f0x0_64;
    v3 = v1->f0x14_32;
    v4 = (void *)v1->f0x0_64;
    a1->f0x149c_32 = 0;
    a1->f0x14a0_32 = 573;
    if (v3 < 1) {
        v5 = 0xffffffff;
    } else {
        v6 = 0;
        v7 = 0;
        v5 = 0xffffffff;
        do {
            v8 = v2 + (v6 << 2);
            if (*(uint16_u *)v8 == 0) {
                *(uint16_u *)(v8 + 2) = 0;
            } else {
                a1->f0x149c_32 = a1->f0x149c_32 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x149c_32 << 2) + 2984) = v7;
                *(uint8_t *)((void *)a1 + v6 + 5284) = 0;
                v5 = v7;
            }
            v6 = v6 + 1;
            v7 = v7 + 1;
        } while (v6 < v3);
    }
    if ((int32_t)a1->f0x149c_32 <= 1) {
        do {
            if ((int32_t)v5 > 1) {
                v9 = 0;
            } else {
                v9 = v5 + 1;
                v5 = v9;
            }
            a1->f0x149c_32 = a1->f0x149c_32 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x149c_32 << 2) + 2984) = v9;
            v10 = v9;
            v11 = v10 << 2;
            *(uint16_u *)(v2 + v11) = 1;
            *(uint8_t *)((void *)a1 + v10 + 5284) = 0;
            a1->f0x1700_32 = a1->f0x1700_32 - 1;
            if (v4 != NULL) {
                a1->f0x1704_32 = a1->f0x1704_32 - *(uint16_u *)(v4 + v11 + 2);
            }
        } while ((int32_t)a1->f0x149c_32 < 2);
    }
    a2->f0x8_32 = v5;
    v12 = a1->f0x149c_32;
    v13 = (v12 - (v12 >> 31)) >> 1;
    if (v13 < 1) {
        v14 = v3;
    } else {
        v15 = v13;
        do {
            sub_140006640(a1, v2, v15);
            v16 = v15 - 1;
            v15 = v16;
        } while ((int32_t)v15 > 0);
        v14 = v3;
    }
    do {
        v17 = a1->f0x149c_32;
        v18 = a1->f0xbac_32;
        a1->f0xbac_32 = *(uint32_u *)((void *)a1 + ((int64_t)v17 << 2) + 2984);
        a1->f0x149c_32 = v17 - 1;
        sub_140006640(a1, v2, 1);
        a1->f0x14a0_32 = a1->f0x14a0_32 - 1;
        v19 = a1->f0xbac_32;
        v20 = v14;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x14a0_32 << 2) + 2984) = v18;
        a1->f0x14a0_32 = a1->f0x14a0_32 - 1;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x14a0_32 << 2) + 2984) = v19;
        v21 = v2 + ((int64_t)v18 << 2);
        v22 = v2 + ((int64_t)v19 << 2);
        *(uint16_u *)(v2 + (v20 << 2)) = *(uint16_u *)v21 + *(uint16_u *)v22;
        v23 = *(uint8_t *)((void *)a1 + v18 + 5284);
        v24 = *(uint8_t *)((void *)a1 + v19 + 5284);
        if (v23 >= v24) {
            v25 = v23;
        } else {
            v25 = v24;
        }
        *(uint8_t *)((void *)a1 + v20 + 5284) = v25 + 1;
        *(uint16_u *)(v22 + 2) = v14;
        *(uint16_u *)(v21 + 2) = v14;
        a1->f0xbac_32 = v14;
        sub_140006640(a1, v2, 1);
        v14 = v14 + 1;
    } while ((int32_t)a1->f0x149c_32 > 1);
    a1->f0x14a0_32 = a1->f0x14a0_32 - 1;
    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x14a0_32 << 2) + 2984) = a1->f0xbac_32;
    sub_140006730(a1, a2);
    sub_140007a90(v2, v5, (void *)a1 + 2952); return;
}
