/* sub_14165bac0 @ 0x14165bac0
 * 543 bytes, 31 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165bad0 sub_141650d20
 *   0x14165baf4 sub_14165c5c0
 *   0x14165bb3c (indirect)
 *   0x14165bb6b sub_141651af0
 *   0x14165bb77 sub_141617b40
 *   0x14165bbf0 sub_14165c500
 *   0x14165bc30 sub_141617b40
 *   0x14165bc42 sub_141651de0
 *   0x14165bc4e sub_1416176e0
 *   0x14165bc60 sub_141651af0
 *   0x14165bc69 sub_1416178b0
 *   0x14165bc78 sub_141651de0
 *   0x14165bc87 sub_141651d10
 *   0x14165bc90 sub_1416176e0
 * tail calls:
 *   sub_1416508a0
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14165bac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165bac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165bac0_32 * */
    uint64_t f0x30_64; /* struct s_14165bac0_35 * */
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64; /* struct s_14165bac0_33 * */
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bac0_0) == 216, "");

struct s_14165bac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[405];
    uint64_t f0x1a0_64; /* struct s_1416508a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bac0_32) == 424, "");

struct s_14165bac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bac0_33) == 16, "");

struct s_14165bac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bac0_34) == 16, "");

struct s_14165bac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bac0_35) == 80, "");

struct s_1416508a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14165bac0 sub_14165bac0 (543 bytes)
// likely: the result (heuristic)
uint64_t sub_14165bac0(struct s_14165bac0_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v11, *v13, *v17, *v18, *v19, *v20, *v21;
    uint64_t v2, v3, v4, v7, v10, v12, v16;
    struct s_14165bac0_33 *v9;
    struct s_14165bac0_34 *v14, *v15;
    struct s_14165bac0_35 *v22;
    struct s_14165bac0_32 *v23;
    uint128_t local_18;

    v1 = (void *)sub_141650d20(a1->f0x28_64, a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_14165c5c0(a1);
    v2 = a1->f0xd0_64;
    v3 = 0;
    while (v2 != 0) {
        v4 = a1->f0xc8_64 + v3;
        v5 = (void *)(v4 + 8);
        if (*(uint64_u *)v5 == 0) goto continue_b8;
        v6 = (void *)(v4 + 16);
        if ((*(uint64_u *)v6 & 0xfffffffffffffffe) == 0) goto continue_b8;
        v7 = *(uint64_u *)v4;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
            *(uint64_u *)v4 = 0;
        }
        *(uint64_u *)v6 = 0;
    continue_b8:
        *(uint64_u *)v5 = 0;
        v3 = v3 + 24;
        v2 = v2 - 1;
    }
    sub_141651af0((void *)a1 + 200, (void *)a1 + 200, 0);
    sub_141617b40((void *)a1 + 152);
    v9 = (struct s_14165bac0_33 *)a1->f0xa0_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_64;
        v11 = (void *)v9 + 16;
        v12 = 0;
        while (*(uint64_u *)v11 == -2) {
            v12 = v12 + 1;
            if (v12 > v10) break;
            v11 = v11 + 24;
        }
        v13 = (void *)a1 + 160;
    } else {
        local_18 = 0;
        v13 = NULL;
        v12 = 0;
    }
    while (v13 != NULL) {
        v14 = *(ptr_u *)v13;
        if (v14 == NULL || (int64_t)v12 > (int64_t)v14->f0x8_64) break;
        sub_14165c500(a1->f0x28_64, *(uint64_u *)((void *)v14 + v12 * 24 + 32));
        v15 = *(ptr_u *)v13;
        v16 = v15->f0x8_64;
        if ((int64_t)v12 > (int64_t)v16) continue;
        v12 = v12 + 1;
        if (v12 > v16) continue;
        v17 = (void *)v15 + v12 * 24 + 16;
        while (*(uint64_u *)v17 == -2) {
            v12 = v12 + 1;
            if (v12 > v16) break;
            v17 = v17 + 24;
        }
    }
    sub_141617b40((void *)a1 + 160);
    v18 = (void *)a1 + 168;
    sub_141651de0(v18, v18, 0);
    sub_1416176e0((void *)a1 + 192);
    v19 = (void *)a1 + 224;
    sub_141651af0(v19, v19, 0);
    sub_1416178b0((void *)a1 + 56);
    v20 = (void *)a1 + 64;
    sub_141651de0(v20, v20, 0);
    v21 = (void *)a1 + 88;
    sub_141651d10(v21, v21, 0);
    sub_1416176e0((void *)a1 + 112);
    v22 = (struct s_14165bac0_35 *)a1->f0x30_64;
    v1 = (void *)v22->f0x30_64;
    if ((v1 == NULL || *(uint64_u *)v1 == 0) && v22->f0x48_64 == 0) {
        v23 = (struct s_14165bac0_32 *)a1->f0x28_64;
        if (v23->f0xa_8 == 0) {
            return sub_1416508a0(v23->f0x1a0_64, v22);
        }
    }
    return (uint64_t)v1;
}
