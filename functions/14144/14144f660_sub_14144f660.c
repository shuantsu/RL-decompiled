/* sub_14144f660 @ 0x14144f660
 * 351 bytes, 24 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144f6e6 sub_14144ff60
 *   0x14144f6fe sub_1414501f0
 *   0x14144f729 sub_1413f0880
 *   0x14144f753 sub_141455890
 *   0x14144f76a sub_1413b1650
 *   0x14144f77c (indirect)
 *   0x14144f78c sub_1413b1650
 *   0x14144f79e (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14144f660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14144f660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f660_0) == 70, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

struct s_14144f660_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f660_32) == 4, "");

struct s_14144f660_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f660_33) == 4, "");

// 0x14144f660 sub_14144f660 (351 bytes)
// likely: that there is no result (heuristic)
void sub_14144f660(struct s_14144f660_0 *a1, struct s_1413f0880_0 *a2, struct s_1413f0880_1 *a3)
{
    uint64_t v1, v4, v7, v9;
    bool v2, v12;
    void *v3, *v5, *v6, *v8, *v10, *v15, *v17;
    struct s_14144f660_32 *v11;
    struct s_14144f660_33 *v13;
    uint32_t v14, v16;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x8_64;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (void *)a1->f0x0_64;
        v4 = v1 - 1;
        if (v3 == NULL) {
            v5 = NULL;
        } else if (v4 < v1) {
            v5 = v3 + (v4 << 1);
        } else {
            v5 = NULL;
        }
        if (*(uint16_u *)v5 == 0) {
            return;
        }
    }
    if (!v2) {
        v6 = (void *)a1->f0x0_64;
        v7 = v1 - 1;
        if (v6 == NULL) {
            v8 = NULL;
        } else if (v7 < v1) {
            v8 = v6 + (v7 << 1);
        } else {
            v8 = NULL;
        }
        if (*(uint16_u *)v8 == 0) {
            v1 = v7;
        }
    }
    v9 = sub_14144ff60(a1, a2, v1, 1);
    v10 = (void *)a1 + 32;
    sub_1414501f0(v10, v1, 1);
    a1->f0x44_16 = a1->f0x44_16 + 1;
    if (v9 == 0) {
        return;
    }
    *(uint16_u *)v9 = 0;
    if (a1->f0x28_64 != 0 || a3 == NULL) {
        return;
    }
    v11 = (struct s_14144f660_32 *)sub_1413f0880(a2, a3);
    local_38 = v1;
    local_30 = 1;
    v12 = v11 == NULL;
    if (!v12) {
        v11->f0x0_32 = v11->f0x0_32 + 1;
    }
    local_28 = (uint64_t)v11;
    sub_141455890(v10, &local_38);
    v13 = (struct s_14144f660_33 *)local_28;
    if (v13 != NULL) {
        v14 = v13->f0x0_32;
        v13->f0x0_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413b1650(v13);
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
        }
    }
    if (!v12) {
        v16 = v11->f0x0_32;
        v11->f0x0_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413b1650(v11);
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v11) /* likely */;
        }
    }
    return;
}
