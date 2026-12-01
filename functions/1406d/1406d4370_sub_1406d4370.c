/* sub_1406d4370 @ 0x1406d4370
 * 980 bytes, 52 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d43a5 memset (import)
 *   0x1406d43b0 sub_140412b90
 *   0x1406d43f0 sub_1406d56d0
 *   0x1406d43fc sub_14043b6d0
 *   0x1406d4408 sub_140379980
 *   0x1406d4414 sub_1406d56d0
 *   0x1406d4420 sub_1406d56d0
 *   0x1406d442c sub_14043b6d0
 *   0x1406d4438 sub_140412b90
 *   0x1406d4444 sub_140412b90
 *   0x1406d4460 (indirect)
 *   0x1406d4474 sub_140412b90
 *   0x1406d447f sub_140412b90
 *   0x1406d44b4 (indirect)
 *   0x1406d44cf (indirect)
 *   0x1406d44e5 sub_140300940
 *   0x1406d451f (indirect)
 *   0x1406d4538 (indirect)
 *   0x1406d455f (indirect)
 *   0x1406d4578 (indirect)
 *   0x1406d45bf (indirect)
 *   0x1406d45d8 (indirect)
 *   0x1406d45fc sub_140412b90
 *   0x1406d460b sub_140379980
 *   0x1406d4640 sub_1402e4bd0
 * structure: 28 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d4370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d4370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4370_0) == 84, "");

struct s_1406d4370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4370_1) == 232, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d4370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4370_32) == 8, "");

struct s_1406d4370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4370_33) == 84, "");

// 0x1406d4370 sub_1406d4370 (980 bytes)
// likely: the result (heuristic)
struct s_1406d4370_0 *sub_1406d4370(struct s_1406d4370_0 *a1, struct s_1406d4370_1 *a2)
{
    struct s_1406d4370_32 *v1;
    struct s_1406d4370_33 *v2;
    void *v3, *v6, *v9, *v12, *v17;
    int32_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v18, v20, v21, v22;
    uint32_t v15, v19;
    uint64_t v23, v25, v26;
    int64_t v24;

    if (a1->f0x18_32 != 0) {
        memset(a2, 0, 232) /* likely */;
    }
    sub_140412b90(a1, a2) /* likely */;
    if (a1->f0x18_32 != 0) {
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        *(uint128_u *)((void *)a2 + 64) = 0;
        *(uint128_u *)((void *)a2 + 80) = 0;
        *(uint128_u *)((void *)a2 + 96) = 0;
        *(uint128_u *)((void *)a2 + 112) = 0;
        *(uint128_u *)((void *)a2 + 128) = 0;
    }
    sub_1406d56d0(a1, (void *)a2 + 16);
    sub_14043b6d0(a1, (void *)a2 + 32);
    sub_140379980(a1, (void *)a2 + 48);
    sub_1406d56d0(a1, (void *)a2 + 64);
    sub_1406d56d0(a1, (void *)a2 + 80);
    sub_14043b6d0(a1, (void *)a2 + 96);
    v1 = (struct s_1406d4370_32 *)sub_140412b90(sub_140412b90(a1, (void *)a2 + 112) /* likely */, (void *)a2 + 124) /* likely */;
    VCALL(v1, 1)(v1, (void *)a2 + 136, 1) /* likely */;
    v2 = (struct s_1406d4370_33 *)sub_140412b90(sub_140412b90(a1, (void *)a2 + 144) /* likely */, (void *)a2 + 156) /* likely */;
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, (void *)a2 + 168, 4) /* likely */;
    } else {
        v3 = (void *)a2 + 171;
        v4 = 3;
        do {
            VCALL(v2, 1)(v2, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    if ((int32_t)a1->f0x8_32 >= 517) {
        sub_140300940(a1, (void *)a2 + 176);
    }
    if ((int32_t)a1->f0x8_32 < 519) {
        if (a1->f0x18_32 != 0) {
            a2->f0xd0_64 = 1;
        }
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 208, 4) /* likely */;
        } else {
            v6 = (void *)a2 + 211;
            v7 = 3;
            do {
                VCALL(a1, 1)(a1, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 212, 4) /* likely */;
        } else {
            v9 = (void *)a2 + 215;
            v10 = 3;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
    }
    if ((int32_t)a1->f0x8_32 < 549) {
        if (a1->f0x18_32 != 0) {
            a2->f0xd8_32 = 0;
        }
    } else if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 216, 4) /* likely */;
    } else {
        v12 = (void *)a2 + 219;
        v13 = 3;
        do {
            VCALL(a1, 1)(a1, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    if ((int32_t)a1->f0x8_32 < 520) {
        if (a1->f0x18_32 == 0) {
            return a1;
        }
        a2->f0xdc_64 = 0;
        a2->f0xe4_32 = 0;
        v15 = a2->f0xb8_32;
        sub_1402e4bd0((void *)a2 + 192, v15);
        if ((int32_t)v15 < 1) {
            v16 = 0;
        } else if (v15 < 4) {
            v16 = 0;
        } else {
            v17 = (void *)a2->f0xc0_64;
            if ((uint64_t)v17 > (uint64_t)&a2->f0xc0_64 || (uint64_t)v17 + ((int64_t)(int32_t)(v15 - 1) << 2) < (uint64_t)&a2->f0xc0_64) {
                v18 = v15 & 0x80000003;
                if (v18 > -1) {
                    v19 = v18;
                } else {
                    v19 = ((uint32_t)(v18 - 1) | 0xfffffffc) + 1;
                }
                v20 = v15 - v19;
                v21 = 0;
                do {
                    v22 = v21 + 4;
                    v21 = v22;
                } while (v21 < v20);
                v23 = (uint64_t)((int64_t)((v20 + 3) / 4) << 4) >> 2;
                while (v23 != 0) {
                    *(uint32_u *)v17 = 0x3f800000;
                    v23 = v23 - 1;
                    v17 = v17 + 4;
                }
                v16 = v22;
            } else {
                v16 = 0;
            }
        }
        v24 = v16;
        if (v16 >= (int32_t)v15) {
            return a1;
        }
        if ((int32_t)v15 - v24 >= 4) {
            v25 = v24 << 2;
            do {
                v25 = v25 + 16;
                *(uint32_u *)(v25 + a2->f0xc0_64 - 16) = 0x3f800000;
                v26 = v24 << 2;
                *(uint32_u *)(a2->f0xc0_64 + v26 + 4) = 0x3f800000;
                *(uint32_u *)(a2->f0xc0_64 + v26 + 8) = 0x3f800000;
                *(uint32_u *)(a2->f0xc0_64 + v26 + 12) = 0x3f800000;
                v24 = v24 + 4;
            } while (v24 < (int64_t)(int32_t)v15 - 3);
            if (v24 >= (int32_t)v15) {
                return a1;
            }
        }
        do {
            *(uint32_u *)(a2->f0xc0_64 + (v24 << 2)) = 0x3f800000;
            v24 = v24 + 1;
        } while (v24 < (int32_t)v15);
    } else {
        sub_140412b90(a1, (void *)a2 + 220) /* likely */;
        sub_140379980(a1, (void *)a2 + 192);
    }
    return a1;
}
