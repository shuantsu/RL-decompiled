/* sub_1414535c0 @ 0x1414535c0
 * 335 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145364a sub_141450450
 *   0x141453660 (indirect)
 *   0x141453672 sub_14144e240
 *   0x14145368e sub_141453510
 *   0x1414536a6 sub_14144e520
 *   0x1414536bc sub_1413f0ff0
 *   0x1414536ce (indirect)
 *   0x1414536de (indirect)
 * tail calls:
 *   sub_14144ec70
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414535c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414535c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414535c0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_1) == 16, "");

struct s_14144e240_1; /* likely: accessed elsewhere (types.h) */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1414535c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_32) == 12, "");

struct s_1414535c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_33) == 64, "");

struct s_1414535c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_34) == 56, "");

struct s_14144e240_0; /* likely: accessed elsewhere (types.h) */

struct s_1414535c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414535c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_35) == 32, "");

struct s_1414535c0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_36) == 4, "");

struct s_1414535c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414535c0_37) == 64, "");

// 0x1414535c0 sub_1414535c0 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1414535c0(struct class_142016550 *a1, struct s_1414535c0_1 *a2, struct s_14144e240_1 *a3)
{
    struct s_1414535c0_32 *v1;
    int64_t v2;
    uint64_t v3, v5, v6, v8;
    struct s_1414535c0_33 *v4;
    void *v7, *v9, *v11, *v17, *v18;
    struct s_1414535c0_34 *v10;
    struct s_14144e240_0 *v12;
    struct s_14144e240_0 *v13;
    struct s_1414535c0_35 *v14;
    struct s_1414535c0_36 *v15;
    uint32_t v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414535c0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        sub_14144ec70(a1, a3); return;
    }
    v2 = a2->f0x8_64;
    if (v2 < 0 || v2 >= (int32_t)v1->f0x8_32) {
        sub_14144ec70(a1, a3); return;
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
            if (v7 == NULL) {
                v9 = NULL;
            } else if (v8 < v5) {
                v9 = v7 + (v8 << 1);
            } else {
                v9 = NULL;
            }
            if (*(uint16_u *)v9 == 0) {
                v5 = v8;
            }
        }
        v3 = v5 + v6;
    }
    v10 = (struct s_1414535c0_34 *)sub_141450450(a1);
    v11 = (void *)v10->f0x30_64;
    v12 = (struct s_14144e240_0 *)VCALL(v11, 10)(v11, 72, 0) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_14144e240_0 *)sub_14144e240(v12, a3, v10);
    }
    shadow_1 = (uint64_t)v13;
    sub_141453510((void *)a1 + 24, v2, &shadow_1);
    v14 = (struct s_1414535c0_35 *)shadow_1;
    if (v14 == NULL) {
        *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + (v2 << 3)) + 56) = v3;
        return;
    }
    sub_14144e520((void *)v14 + 32);
    v15 = (struct s_1414535c0_36 *)v14->f0x18_64;
    if (v15 != NULL) {
        v16 = v15->f0x0_32;
        v15->f0x0_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413f0ff0(v15);
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v15) /* likely */;
        }
    }
    v18 = *(ptr_u *)&g_14251f348;
    VCALL(v18, 12)(v18, v14) /* likely */;
    *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + (v2 << 3)) + 56) = v3;
    return;
}
