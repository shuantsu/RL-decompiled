/* sub_14174ea40 @ 0x14174ea40
 * 318 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174eade sub_14174f150
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14174ea40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174ea40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14174ea40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ea40_3) == 12, "");

struct s_14174ea40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ea40_0) == 24, "");

struct s_14174ea40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ea40_1) == 12, "");

struct s_14174ea40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ea40_32) == 12, "");

struct s_14174ea40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ea40_33) == 12, "");

// 0x14174ea40 sub_14174ea40 (318 bytes)
// likely: that there is no result (heuristic)
void sub_14174ea40(struct s_14174ea40_0 *a1, struct s_14174ea40_1 *a2, uint32_t a3, struct s_14174ea40_3 *a4)
{
    bool v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v5;
    int64_t v6;
    void *v8;
    struct s_14174ea40_32 *v9, *v11;
    struct s_14174ea40_33 *v10;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a3;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = (int64_t)(a1->f0x10_64 - v3) / 12;
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)((int64_t)(a1->f0x8_64 - v3) / 12) + a3;
    if (v4 < v5) {
        v6 = (int64_t)((uint64_t)a2 - v3) / 12;
        sub_14174f150(a1, v5 << 1);
        a2 = (struct s_14174ea40_1 *)(a1->f0x0_64 + v6 * 12);
    }
    v7 = v2 * 12;
    v8 = (void *)a2 - 12;
    v9 = (struct s_14174ea40_32 *)(a1->f0x8_64 - 12);
    v10 = (void *)v9 + v7;
    while (v9 != v8) {
        v10->f0x0_64 = v9->f0x0_64;
        v11 = (void *)v9 - 12;
        v10->f0x8_32 = v9->f0x8_32;
        v9 = v11;
        v10 = (void *)v10 - 12;
    }
    if (!v1) {
        for (;;) {
            a2->f0x0_64 = a4->f0x0_64;
            a2->f0x8_32 = a4->f0x8_32;
            if ((uint32_t)v2 != 1) {
                a2 = (void *)a2 + 12;
                v2 = (uint32_t)v2 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + v7;
    return;
}
