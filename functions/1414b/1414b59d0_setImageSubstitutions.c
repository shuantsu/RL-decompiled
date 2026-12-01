/* setImageSubstitutions @ 0x1414b59d0
 * name: setImageSubstitutions (registration table, likely)
 * registered (likely) as "setImageSubstitutions" in the table at 0x142017fd0 (9 entries)
 * 455 bytes, 23 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b59e1 sub_1414e77a0
 *   0x1414b59fd (indirect)
 *   0x1414b5a18 (indirect)
 *   0x1414b5a82 sub_141468b70
 *   0x1414b5a8a sub_1414e2fe0
 *   0x1414b5abf sub_1414e0020
 *   0x1414b5aca sub_141533150
 *   0x1414b5ae3 (indirect)
 *   0x1414b5b16 sub_141514d80
 *   0x1414b5b45 sub_1414e0020
 *   0x1414b5b5b sub_141514d80
 *   0x1414b5b6a sub_1413cc0b0
 *   0x1414b5b80 sub_14150d6a0
 *   0x1414b5b90 sub_1413c5580
 * tail calls:
 *   sub_14146db00
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021a10 "%s.setImageSubstitutions() failed: parameter should be eithe..."
 * interface:
 *   signature: void setImageSubstitutions(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b59d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b59d0_32 * */
    uint64_t f0x10_64; /* struct s_1414b59d0_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b59d0_35 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_0) == 64, "");

struct s_1414b59d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_32) == 9, "");

struct s_1414b59d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b59d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_33) == 32, "");

struct s_1414b59d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint64_t f0xe0_64; /* struct s_1414b59d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_34) == 232, "");

struct s_1414b59d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_35) == 52, "");

struct s_1414b59d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_36) == 332, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b59d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_37) == 124, "");

struct s_141514d80_3; /* likely: accessed elsewhere (types.h) */

struct s_1414b59d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b59d0_38) == 28, "");

// 0x1414b59d0 setImageSubstitutions (455 bytes)
// likely: that there is no result (heuristic)
void setImageSubstitutions(struct s_1414b59d0_0 *a1)
{
    struct s_1414b59d0_32 *v1;
    struct s_1414b59d0_33 *v2, *v3;
    struct s_1414b59d0_34 *v4;
    uint32_t v5, v11, v14;
    struct s_1414b59d0_35 *v6;
    uint64_t v7, v8;
    struct s_1414b59d0_37 *v9;
    struct s_1414b59d0_38 *v10;
    struct s_141514d80_3 *v12;
    int32_t v13;
    int64_t v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414b59d0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    v2 = (struct s_1414b59d0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 4) {
        return;
    }
    v3 = (struct s_1414b59d0_33 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ - 2 > 3) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414b59d0_34 *)v3->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v5 = a1->f0x3c_32;
    v6 = (struct s_1414b59d0_35 *)a1->f0x30_64;
    if (v5 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
        v7 = 0;
    } else {
        v7 = ((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v5 >> 5 << 3));
    }
    if (*(uint8_t *)v7 == 1) {
        sub_141468b70(v4);
        sub_1414e2fe0(v4);
        v8 = v4->f0xe0_64 + 331;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
        sub_14146db00(v4); return;
    }
    v9 = (struct s_1414b59d0_37 *)sub_141533150(sub_1414e0020(a1, 0), v6);
    if (v9 == NULL) {
        sub_14150d6a0((void *)v4 + 24, "%s.setImageSubstitutions() failed: parameter should be either 'null', object or array", *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v4, &shadow_0)) /* likely */;
        v10 = (struct s_1414b59d0_38 *)shadow_0;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    } else if ((uint32_t)VCALL(&v9->f0x20_64, 2)((void *)v9 + 32) /* likely */ != 7) {
        v12 = (struct s_141514d80_3 *)sub_1414e0020(a1, 0);
        sub_141514d80((void *)v4 + ((uint64_t)v4->f0x6d_8 << 2), a1, 0, v12);
    } else {
        v13 = v9->f0x78_32;
        if (v13 >= 1) {
            v14 = 0;
            v15 = 0;
            do {
                sub_141514d80((void *)v4 + ((uint64_t)v4->f0x6d_8 << 2), a1, v14, *(uint64_u *)(v9->f0x70_64 + (v15 << 3)));
                v15 = v15 + 1;
                v14 = v14 + 1;
            } while (v15 < v13);
        }
    }
    return;
}
