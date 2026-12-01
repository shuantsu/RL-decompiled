/* sub_141453710 @ 0x141453710
 * 334 bytes, 22 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141453798 sub_141450450
 *   0x1414537a0 sub_14144eb60
 *   0x1414537b6 sub_141453510
 *   0x1414537ce sub_14144e520
 *   0x1414537e5 sub_1413f0ff0
 *   0x1414537f7 (indirect)
 *   0x141453807 (indirect)
 *   0x14145382f sub_1414556f0
 * tail calls:
 *   sub_14144edb0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141453710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141453710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141453710_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_1) == 16, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_141453710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f0750_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_0) == 56, "");

struct s_141453710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_32) == 12, "");

struct s_141453710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_33) == 64, "");

struct s_14144eb60_0; /* likely: accessed elsewhere (types.h) */

struct s_141453710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141453710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_34) == 32, "");

struct s_141453710_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_35) == 4, "");

struct s_141453710_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453710_16) == 64, "");

struct s_1413f0750_0; /* likely: accessed elsewhere (types.h) */

// 0x141453710 sub_141453710 (334 bytes)
// likely: the result (heuristic)
struct s_141453710_16 *sub_141453710(struct s_141453710_0 *a1, struct s_141453710_1 *a2, struct s_1413f0750_1 *a3)
{
    struct s_141453710_32 *v1;
    int64_t v2;
    uint64_t v3, v5, v6, v8;
    struct s_141453710_33 *v4;
    void *v7, *v9, *v13, *v14;
    struct s_141453710_34 *v10;
    struct s_141453710_35 *v11;
    uint32_t v12;
    struct s_141453710_16 *v15;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141453710_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return sub_14144edb0(a1, a3);
    }
    v2 = a2->f0x8_64;
    if (v2 < 0 || v2 >= (int32_t)v1->f0x8_32) {
        return sub_14144edb0(a1, a3);
    }
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 8);
        v5 = v4->f0x8_64;
        v6 = v4->f0x38_64;
        if (v5 != 0) {
            v7 = (void *)v4->f0x0_64;
            v8 = v5 - 1;
            if (v7 == NULL || v8 >= v5) {
                v9 = NULL;
            } else {
                v9 = v7 + (v8 << 1);
            }
            if (*(uint16_u *)v9 == 0) {
                v5 = v8;
            }
        }
        v3 = v5 + v6;
    }
    shadow_1 = sub_14144eb60(sub_141450450(a1));
    sub_141453510((void *)a1 + 24, v2, &shadow_1);
    v10 = (struct s_141453710_34 *)shadow_1;
    if (v10 != NULL) {
        sub_14144e520((void *)v10 + 32);
        v11 = (struct s_141453710_35 *)v10->f0x18_64;
        if (v11 != NULL) {
            v12 = v11->f0x0_32;
            v11->f0x0_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413f0ff0(v11);
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v11) /* likely */;
            }
        }
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v10) /* likely */;
    }
    v15 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
    if (a3 == NULL) {
        a3 = (struct s_1413f0750_1 *)a1->f0x30_64;
    }
    sub_1414556f0(v15, a1->f0x10_64, a3);
    v15->f0x38_64 = v3;
    return v15;
}
