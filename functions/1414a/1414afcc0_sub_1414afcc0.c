/* sub_1414afcc0 @ 0x1414afcc0
 * 699 bytes, 34 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414afd8f sub_141533860
 *   0x1414afda5 sub_1413c5580
 *   0x1414afdb6 sub_1413c5580
 *   0x1414afde9 (indirect)
 *   0x1414afe62 sub_1414dc8a0
 *   0x1414afe7b sub_1414e77a0
 *   0x1414afeac (indirect)
 *   0x1414afebb sub_1414d8df0
 *   0x1414afee8 (indirect)
 *   0x1414aff26 (indirect)
 *   0x1414aff3a sub_1413c5580
 *   0x1414aff4b sub_14150d720
 *   0x1414aff57 sub_1414e77a0
 *   0x1414aff6a __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420220b8 "ExternalInterface.call - handler is not installed."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414afcc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414afcc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414afcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414afcc0_41 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414afcc0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_0) == 64, "");

struct s_1414afcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414afcc0_33 * */
    uint64_t f0xe8_64; /* struct s_1414afcc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_32) == 240, "");

struct s_1414afcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414afcc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_33) == 40, "");

struct s_1414afcc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414afcc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_34) == 24, "");

struct s_1414afcc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414afcc0_40 * */
    uint8_t _pad_0x20[536];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_35) == 576, "");

struct s_1414afcc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414afcc0_37 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_36) == 56, "");

struct s_1414afcc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414afcc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_37) == 32, "");

struct s_1414afcc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414afcc0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_38) == 320, "");

struct s_1414afcc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_39) == 36, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1414afcc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_40) == 89, "");

struct s_1414afcc0_41 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414afcc0_41) == 1, "");

// 0x1414afcc0 sub_1414afcc0 (699 bytes)
// likely: that there is no result (heuristic)
void sub_1414afcc0(struct s_1414afcc0_0 *a1)
{
    struct s_1414afcc0_32 *v1, *v8, *v18;
    struct s_1414afcc0_35 *v2;
    struct s_1414afcc0_41 *v3;
    struct s_1414afcc0_39 *v4, *v7;
    uint32_t v5, v9, v11, v12, v13, v16, v19, v22, v31;
    uint64_t v6, v17, v21, v24, v26, v27, v28;
    struct s_141533860_0 *v10;
    void *v14, *v23, *v25, *v29, *v30;
    bool v15;
    struct s_1414dc8a0_2 *v20;
    uint64_t local_228;
    uint8_t local_218[480];

    v1 = (struct s_1414afcc0_32 *)a1->f0x30_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16);
    if (v2->f0x238_64 == 0) {
        sub_14150d720(a1, "ExternalInterface.call - handler is not installed.") /* likely */;
        v3 = (struct s_1414afcc0_41 *)a1->f0x8_64;
        sub_1414e77a0(v3);
        v3->f0x0_8 = 0;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xe8_64 + 40) + 24) + 312);
        v4->f0x18_32 = v4->f0x18_32 + 1;
        if ((int32_t)a1->f0x38_32 < 1) {
            v5 = 0;
            v6 = (uint64_t)local_218;
            v7 = v4;
        } else {
            v8 = (struct s_1414afcc0_32 *)a1->f0x30_64;
            v9 = a1->f0x3c_32;
            if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
                v10 = NULL;
            } else {
                v10 = (struct s_141533860_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
            }
            sub_141533860(v10, &local_228, v8, 0xffffffff, 0);
            v7 = (struct s_1414afcc0_39 *)local_228;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            v11 = v4->f0x18_32;
            v4->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v4);
            }
            v12 = v7->f0x18_32;
            v7->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v7);
            }
            v13 = a1->f0x38_32 - 1;
            if (v13 < 11) {
                v5 = v13;
                v6 = (uint64_t)local_218;
            } else {
                v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
                v6 = VCALL(v14, 10)(v14, (uint64_t)v13 * 48, 0) /* likely */;
                v5 = v13;
            }
        }
        v15 = v5 == 0;
        if (!v15) {
            v16 = 0;
            v17 = v6;
            do {
                v18 = (struct s_1414afcc0_32 *)a1->f0x30_64;
                v19 = a1->f0x3c_32 - v16 - 1;
                if (v19 > (v18->f0x30_32 << 5) - 32 + (uint32_t)((v18->f0x8_64 - v18->f0x10_64) >> 5)) {
                    v20 = NULL;
                } else {
                    v20 = (struct s_1414dc8a0_2 *)(((uint64_t)(v19 & 0x1f) << 5) + *(uint64_u *)(v18->f0x28_64 + ((uint64_t)v19 >> 5 << 3)));
                }
                if (v17 == 0) {
                    v21 = 0;
                } else {
                    *(uint64_u *)(v17 + 16) = 0;
                    *(uint32_u *)(v17 + 24) = 0;
                    v21 = v17;
                }
                sub_1414dc8a0(v2->f0x18_64, a1->f0x30_64, v20, v21);
                v22 = v16 + 1;
                v16 = v22;
                v17 = v17 + 48;
            } while (v16 < v5);
        }
        v23 = (void *)(v2->f0x18_64 + 88);
        sub_1414e77a0(v23);
        *(uint8_t *)v23 = 0;
        if (v7->f0x20_32 == 0) {
            v24 = 0;
        } else {
            v24 = v7->f0x0_64;
        }
        v25 = (void *)v2->f0x238_64;
        VCALL(v25, 1)(v25, v2, v24, v6, v5) /* likely */;
        sub_1414d8df0(a1->f0x8_64, v2->f0x18_64 + 88);
        if (!v15) {
            v26 = v6 + 16;
            v27 = v5;
            do {
                v28 = v26 + 8;
                if (((uint8_t)(*(uint32_u *)v28 >> 6) & 1) != 0) {
                    v29 = *(ptr_u *)v26;
                    VCALL(v29, 2)(v29, v26 - 16, *(uint64_u *)(v26 + 16)) /* likely */;
                    *(uint64_u *)v26 = 0;
                }
                *(uint32_u *)v28 = 0;
                v26 = v26 + 48;
                v27 = v27 - 1;
            } while (v27 != 0);
        }
        if (v5 >= 61) {
            v30 = *(ptr_u *)&g_14251f348;
            VCALL(v30, 12)(v30, v6) /* likely */;
        }
        v31 = v7->f0x18_32;
        v7->f0x18_32 = v31 - 1;
        if (v31 == 1) {
            sub_1413c5580(v7);
        }
    }
    return;
}
