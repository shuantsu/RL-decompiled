/* sub_1414f5af0 @ 0x1414f5af0
 * 441 bytes, 28 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5b05 sub_1414e77a0
 *   0x1414f5b90 sub_141532bf0
 *   0x1414f5c05 sub_14135f720
 *   0x1414f5c1b (indirect)
 *   0x1414f5c36 sub_14135f720
 *   0x1414f5c72 sub_1414e77a0
 *   0x1414f5c98 sub_14135f720
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414f5af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f5af0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414f5af0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_0) == 64, "");

struct s_1414f5af0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_32) == 16, "");

struct s_1414f5af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414f5af0_36 * */
    uint64_t f0xe8_64; /* struct s_1414f5af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_33) == 240, "");

struct s_1414f5af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_34) == 105, "");

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f5af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_35) == 12, "");

struct s_1414f5af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f5af0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_36) == 40, "");

struct s_1414f5af0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_37) == 24, "");

struct s_1414f5af0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f5af0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_38) == 16, "");

struct s_1414f5af0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5af0_39) == 12, "");

// 0x1414f5af0 sub_1414f5af0 (441 bytes)
// likely: that there is no result (heuristic)
void sub_1414f5af0(struct s_1414f5af0_0 *a1)
{
    struct s_1414f5af0_32 *v1, *v18;
    struct s_1414f5af0_33 *v2;
    uint32_t v3, v8, v9, v15, v17;
    struct s_141532bf0_0 *v4;
    struct s_1414f5af0_35 *v5;
    bool v6;
    uint64_t v7, v10, v12;
    void *v11, *v16;
    struct s_1414f5af0_38 *v13;
    struct s_1414f5af0_39 *v14;

    v1 = (struct s_1414f5af0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 1;
    v2 = (struct s_1414f5af0_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(v2->f0xe8_64 + 104) != 1) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141532bf0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    v5 = (struct s_1414f5af0_35 *)sub_141532bf0(v4, v2);
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    v7 = 0;
    v8 = 0;
    v9 = 1;
    v10 = 6;
    do {
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
        v12 = (uint64_t)*(uint8_t *)(v11 + v7 + 0x4314) * 96 + (uint64_t)v11 + 0x3d38;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_1414f5af0_39 *)v13->f0x8_64;
            if (v14 == NULL) {
                v15 = v13->f0x0_32;
                v13->f0x0_32 = v15 - 1;
                if (v15 == 1) {
                    v16 = *(ptr_u *)&g_14251f348;
                    VCALL(v16, 12)(v16, v13) /* likely */;
                }
                *(uint64_u *)v12 = 0;
                v14 = NULL;
            } else {
                v17 = v14->f0x8_32;
                if (v17 != 0) {
                    v14->f0x8_32 = v17 + 1;
                    v14->f0x8_32 = v14->f0x8_32 + 1;
                    sub_14135f720(v14);
                } else {
                    v14 = NULL;
                }
            }
        }
        if ((void *)v14 == v5) {
            v8 = v8 | v9;
        }
        if (v14 != NULL) {
            sub_14135f720(v14);
        }
        v7 = v7 + 1;
        v9 = v9 << 1;
        v10 = v10 - 1;
    } while (v10 != 0);
    v18 = (struct s_1414f5af0_32 *)a1->f0x8_64;
    if (v18->f0x0_8 >= 5) {
        sub_1414e77a0(v18);
    }
    v18->f0x0_8 = 3;
    v18->f0x8_f64 = (double)(int64_t)(uint64_t)(uint16_t)v8;
    if (!v6) {
        sub_14135f720(v5);
    }
    return;
}
