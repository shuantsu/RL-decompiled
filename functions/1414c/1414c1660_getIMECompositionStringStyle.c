/* getIMECompositionStringStyle @ 0x1414c1660
 * name: getIMECompositionStringStyle (registration table, likely)
 * registered (likely) as "getIMECompositionStringStyle" in the table at 0x142017f40 (14 entries)
 * 393 bytes, 25 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c1674 sub_1414e77a0
 *   0x1414c1691 (indirect)
 *   0x1414c16aa sub_1414ff050
 *   0x1414c16c3 (indirect)
 *   0x1414c1722 (indirect)
 *   0x1414c1731 sub_1414f5cf0
 *   0x1414c1787 sub_141533860
 *   0x1414c1791 sub_1414f3920
 *   0x1414c17a8 sub_14150dc70
 *   0x1414c17b8 sub_1413c5580
 *   0x1414c17cf sub_14151f780
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getIMECompositionStringStyle(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c1660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414c1660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c1660_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c1660_35 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1660_0) == 64, "");

struct s_1414c1660_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1660_32) == 1, "");

struct s_1414c1660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* struct s_1414c1660_34 * */
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1660_33) == 120, "");

struct s_1414c1660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1660_34) == 40, "");

struct s_1414c1660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1660_35) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c1660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1660_36) == 28, "");

// 0x1414c1660 getIMECompositionStringStyle (393 bytes)
// likely: that there is no result (heuristic)
void getIMECompositionStringStyle(struct s_1414c1660_0 *a1)
{
    struct s_1414c1660_32 *v1;
    void *v2, *v3, *v4, *v7;
    struct s_1414c1660_33 *v5;
    uint32_t v6, v8, v12, v16, v17;
    uint64_t v9;
    struct s_1414c1660_34 *v10;
    struct s_1414c1660_35 *v11;
    struct s_141533860_0 *v13;
    int32_t v14;
    struct s_1414c1660_36 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414c1660_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 4) {
        v3 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ != 13) {
            return;
        }
        v4 = (void *)a1->f0x10_64;
        v5 = (struct s_1414c1660_33 *)(v4 == NULL ? 0 : (uint64_t)v4 - 32);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x18_32;
        v5->f0x18_32 = (v6 + 1) & 0x8fffffff;
    } else {
        v7 = (void *)a1->f0x10_64;
        v5 = (struct s_1414c1660_33 *)sub_1414ff050(v7 == NULL ? 0 : (uint64_t)v7 - 8);
        if (v5 != NULL) {
            v8 = v5->f0x18_32;
            v5->f0x18_32 = (v8 + 1) & 0x8fffffff;
        }
    }
    if (v5 != NULL) {
        v9 = v5->f0x70_64;
        if (v9 == 0) {
            v10 = (struct s_1414c1660_34 *)v5->f0x30_64;
            if (v10 == NULL) goto L_b19;
            if ((uint32_t)VCALL(&v10->f0x20_64, 2)((void *)v10 + 32) /* likely */ != 13) goto L_b19;
            v9 = sub_1414f5cf0(v10);
            if (v9 == 0) goto L_b19;
        }
        v11 = (struct s_1414c1660_35 *)a1->f0x30_64;
        v12 = a1->f0x3c_32;
        if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
            v13 = NULL;
        } else {
            v13 = (struct s_141533860_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
        }
        sub_141533860(v13, &shadow_0, v11, 0xffffffff, 0);
        v14 = (uint32_t)sub_1414f3920(&shadow_0);
        if (v14 <= 4) {
            sub_14150dc70(a1, ((int64_t)v14 << 4) + v9);
        }
        v15 = (struct s_1414c1660_36 *)shadow_0;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
    L_b19:
        v17 = v5->f0x18_32;
        if ((v17 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v17 - 1;
            sub_14151f780(v5);
        }
    }
    return;
}
