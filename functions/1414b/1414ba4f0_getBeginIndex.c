/* getBeginIndex @ 0x1414ba4f0
 * name: getBeginIndex (registration table, likely)
 * registered (likely) as "getBeginIndex" in the table at 0x142017d40 (15 entries)
 * 398 bytes, 25 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ba509 sub_1414e77a0
 *   0x1414ba58d sub_141533e10
 *   0x1414ba5eb sub_14135f720
 *   0x1414ba5f6 (indirect)
 *   0x1414ba609 sub_141469910
 *   0x1414ba62f sub_1414e77a0
 *   0x1414ba644 sub_14135f720
 *   0x1414ba65a (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getBeginIndex(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ba4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ba4f0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414ba4f0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_0) == 64, "");

struct s_1414ba4f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_32) == 16, "");

struct s_1414ba4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ba4f0_35 * */
    uint64_t f0xe8_64; /* struct s_1414ba4f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_33) == 240, "");

struct s_1414ba4f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_34) == 105, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ba4f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ba4f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_35) == 40, "");

struct s_1414ba4f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_36) == 24, "");

struct s_1414ba4f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414ba4f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_37) == 16, "");

struct s_1414ba4f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba4f0_38) == 12, "");

// 0x1414ba4f0 getBeginIndex (398 bytes)
// likely: that there is no result (heuristic)
void getBeginIndex(struct s_1414ba4f0_0 *a1)
{
    struct s_1414ba4f0_32 *v1, *v15;
    struct s_1414ba4f0_33 *v2;
    uint64_t v3, v7;
    uint32_t v4, v10, v12;
    struct s_141533e10_0 *v5;
    void *v6, *v11;
    struct s_1414ba4f0_37 *v8;
    struct s_1414ba4f0_38 *v9;
    int64_t v13;
    double v14;

    v1 = (struct s_1414ba4f0_32 *)a1->f0x8_64;
    if (v1->f0x0_8 >= 5) {
        sub_1414e77a0(v1);
    }
    v1->f0x0_8 = 3;
    v1->f0x8_64 = 0xbff0000000000000;
    v2 = (struct s_1414ba4f0_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(v2->f0xe8_64 + 104) != 1 || (int32_t)a1->f0x38_32 < 3) {
        v3 = 0;
    } else {
        v4 = a1->f0x3c_32 - 2;
        if (v4 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141533e10_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        v3 = (uint32_t)sub_141533e10(v5, v2);
    }
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
    v7 = (uint64_t)*(uint8_t *)(v6 + (uint32_t)v3 + 0x4314) * 96 + (uint64_t)v6 + 0x3d38;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1414ba4f0_38 *)v8->f0x8_64;
    if (v9 == NULL) {
        v10 = v8->f0x0_32;
        v8->f0x0_32 = v10 - 1;
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v8, v3) /* likely */;
        }
        *(uint64_u *)v7 = 0;
    } else {
        v12 = v9->f0x8_32;
        if (v12 == 0) {
            return;
        }
        v9->f0x8_32 = v12 + 1;
        v9->f0x8_32 = v9->f0x8_32 + 1;
        sub_14135f720(v9);
        if ((uint32_t)VCALL(v9, 82)(v9) /* likely */ != 4) {
            sub_14135f720(v9);
            return;
        }
        v13 = sub_141469910(v9);
        v14 = (double)v13;
        if (v13 <= -1) {
            v14 = v14 + 1.8446744073709552e19;
        }
        v15 = (struct s_1414ba4f0_32 *)a1->f0x8_64;
        if (v15->f0x0_8 >= 5) {
            sub_1414e77a0(v15);
        }
        v15->f0x8_f64 = v14;
        v15->f0x0_8 = 3;
        sub_14135f720(v9);
    }
    return;
}
