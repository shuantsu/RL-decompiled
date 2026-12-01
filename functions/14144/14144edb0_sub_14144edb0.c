/* sub_14144edb0 @ 0x14144edb0
 * 377 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144ee19 sub_141450450
 *   0x14144ee2f (indirect)
 *   0x14144ee80 sub_141455290
 *   0x14144eea9 sub_14144e520
 *   0x14144eebf sub_1413f0ff0
 *   0x14144eed1 (indirect)
 *   0x14144eee1 (indirect)
 *   0x14144ef04 sub_1414556f0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144edb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144edb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f0750_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144edb0_0) == 56, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_14144edb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144edb0_32) == 64, "");

struct s_14144edb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144edb0_33) == 56, "");

struct s_14144edb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14144edb0_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144edb0_34) == 70, "");

struct s_14144edb0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144edb0_35) == 4, "");

struct s_14144edb0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144edb0_16) == 64, "");

struct s_1413f0750_0; /* likely: accessed elsewhere (types.h) */

// 0x14144edb0 sub_14144edb0 (377 bytes)
// likely: the result (heuristic)
struct s_14144edb0_16 *sub_14144edb0(struct s_14144edb0_0 *a1, struct s_1413f0750_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v13;
    struct s_14144edb0_32 *v3;
    void *v6, *v8, *v10, *v18, *v19;
    struct s_14144edb0_33 *v9;
    struct s_14144edb0_34 *v11, *v15;
    uint32_t v12, v17;
    bool v14;
    struct s_14144edb0_35 *v16;
    struct s_14144edb0_16 *v20;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3) - 8);
        v4 = v3->f0x8_64;
        v5 = v3->f0x38_64;
        if (v4 != 0) {
            v6 = (void *)v3->f0x0_64;
            v7 = v4 - 1;
            if (v6 == NULL) {
                v8 = NULL;
            } else if (v7 < v4) {
                v8 = v6 + (v7 << 1);
            } else {
                v8 = NULL;
            }
            if (*(uint16_u *)v8 == 0) {
                v4 = v7;
            }
        }
        v2 = v4 + v5;
    }
    v9 = (struct s_14144edb0_33 *)sub_141450450(a1);
    v10 = (void *)v9->f0x30_64;
    v11 = (struct s_14144edb0_34 *)VCALL(v10, 10)(v10, 72, 0) /* likely */;
    if (v11 != NULL) {
        v11->f0x0_64 = 0;
        v11->f0x8_64 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
        v11->f0x20_64 = 0;
        v11->f0x28_64 = 0;
        v11->f0x30_64 = 0;
        v11->f0x38_64 = 0;
        v11->f0x44_16 = 0;
        v12 = v9->f0x28_32;
        v9->f0x28_32 = v12 + 1;
        v11->f0x40_32 = v12;
    }
    sub_141455290((void *)a1 + 24, (void *)a1 + 24, a1->f0x20_64 + 1);
    v13 = a1->f0x18_64 + ((a1->f0x20_64 - 1) << 3);
    v14 = v13 == 0;
    if (!v14) {
        *(ptr_u *)v13 = v11;
    }
    v15 = v14 ? v11 : NULL;
    if (v15 != NULL) {
        sub_14144e520((void *)v15 + 32);
        v16 = (struct s_14144edb0_35 *)v15->f0x18_64;
        if (v16 != NULL) {
            v17 = v16->f0x0_32;
            v16->f0x0_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413f0ff0(v16);
                v18 = *(ptr_u *)&g_14251f348;
                VCALL(v18, 12)(v18, v16) /* likely */;
            }
        }
        v19 = *(ptr_u *)&g_14251f348;
        VCALL(v19, 12)(v19, v15) /* likely */;
    }
    v20 = *(ptr_u *)(a1->f0x18_64 + (a1->f0x20_64 << 3) - 8);
    if (a2 == NULL) {
        a2 = (struct s_1413f0750_1 *)a1->f0x30_64;
    }
    sub_1414556f0(v20, a1->f0x10_64, a2);
    v20->f0x38_64 = v2;
    return v20;
}
