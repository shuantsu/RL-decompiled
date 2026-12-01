/* sub_140b8ada0 @ 0x140b8ada0
 * 553 bytes, 35 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8adc9 (indirect)
 *   0x140b8adda (indirect)
 *   0x140b8ae0c (indirect)
 *   0x140b8ae24 (indirect)
 *   0x140b8ae4c (indirect)
 *   0x140b8ae6c (indirect)
 *   0x140b8ae7a sub_14037a120
 *   0x140b8ae97 sub_1403e2db0
 *   0x140b8aeb5 sub_14037a890
 *   0x140b8af0c (indirect)
 *   0x140b8af25 (indirect)
 *   0x140b8af7c sub_1402d7bd0
 *   0x140b8afa1 sub_140324c10
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140b8ada0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b8ada0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[528];
    uint64_t f0x228_64; /* struct s_140b8ada0_33 * */
    uint8_t _pad_0x230[36];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ada0_1) == 600, "");

struct s_140b8ada0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ada0_0) == 84, "");

struct s_140b8ada0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ada0_32) == 84, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b8ada0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint8_t f0x348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ada0_33) == 841, "");

struct s_140b8ada0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ada0_34) == 1736, "");

// 0x140b8ada0 sub_140b8ada0 (553 bytes)
// likely: the result (heuristic)
struct s_140b8ada0_0 *sub_140b8ada0(struct s_140b8ada0_0 *a1, struct s_140b8ada0_1 *a2)
{
    struct s_140b8ada0_32 *v1;
    void *v2, *v5, *v8, *v16;
    int32_t v3, v4, v6, v7, v9, v10, v13, v17, v18, v19, v20;
    struct s_140b8ada0_33 *v11;
    uint32_t v12;
    struct s_140b8ada0_34 *v14;
    uint64_t v15, v21, v22;
    uint8_t local_38[16];

    VCALL(a2, 5)(a2, a1) /* likely */;
    v1 = (struct s_140b8ada0_32 *)VCALL(a1, 7)(a1, (void *)a2 + 552) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 568, 4) /* likely */;
    } else {
        v2 = (void *)a2 + 571;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 560, 8) /* likely */;
    } else {
        v5 = (void *)a2 + 567;
        v6 = 7;
        do {
            VCALL(v1, 1)(v1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    sub_14037a120(a1, (void *)a2 + 576);
    if ((int32_t)a1->f0x8_32 > 599) {
        sub_14037a890(a1, (void *)a2 + 840) /* likely */;
    } else {
        *(uint128_u *)((void *)a2 + 840) = *(uint128_u *)sub_1403e2db0(local_38);
    }
    if ((int32_t)a1->f0x8_32 > 814) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 596, 4) /* likely */;
        } else {
            v8 = (void *)a2 + 599;
            v9 = 3;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
    } else {
        v11 = (struct s_140b8ada0_33 *)a2->f0x228_64;
        if (v11 == NULL || (v11->f0x348_8 & 0x20) == 0) {
            v12 = 0;
        } else {
            v12 = 1;
        }
        a2->f0x254_32 = v12;
    }
    if ((int32_t)a1->f0x8_32 > 655) {
        return a1;
    }
    v13 = a2->f0x10_32;
    v14 = *(ptr_u *)&g_1424fb810;
    if (v13 >= 1) {
        v15 = v14->f0x6c0_64;
        v16 = (void *)a2->f0x8_64;
        v17 = 0;
        do {
            if (*(uint64_u *)v16 == v15) {
                return a1;
            }
            v18 = v17 + 1;
            v16 = v16 + 8;
            v17 = v18;
        } while (v17 < v13);
    }
    v19 = a2->f0x14_32;
    v20 = v13 + 1;
    a2->f0x10_32 = v20;
    if (v20 > v19) {
        v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
        a2->f0x14_32 = v21;
        v22 = a2->f0x8_64;
        if (v22 != 0 || (int32_t)v21 >= 1) {
            a2->f0x8_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x8_64 + ((int64_t)v13 << 3)) = v14->f0x6c0_64;
    return a1;
}
