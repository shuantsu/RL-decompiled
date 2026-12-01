/* sub_141761bb0 @ 0x141761bb0
 * 305 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761bc1 sub_141761cf0
 *   0x141761c08 sub_141761cf0
 *   0x141761c26 sub_1417628e0
 *   0x141761c45 sub_141761cf0
 *   0x141761c5d sub_1417628e0
 *   0x141761c86 sub_1417628e0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761bb0_34 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761bb0_0) == 40, "");

struct s_141761bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761bb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761bb0_32) == 8, "");

struct s_141761bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761bb0_33) == 16, "");

struct s_141761bb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761bb0_34) == 12, "");

struct s_141761bb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761bb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761bb0_35) == 8, "");

struct s_141761bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761bb0_36) == 16, "");

// 0x141761bb0 sub_141761bb0 (305 bytes)
// likely: the result (heuristic)
struct s_141761bb0_0 *sub_141761bb0(struct s_141761bb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v8;
    uint8_t v5;
    struct s_141761bb0_32 *v6;
    struct s_141761bb0_33 *v7;
    struct s_141761bb0_34 *v9, *v10, *v13;
    struct s_141761bb0_35 *v11;
    struct s_141761bb0_36 *v12;

    sub_141761cf0(a1);
    if (a2 == NULL) {
        return a1;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 != -1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint8_t *)(a2 + v3);
            v6 = (struct s_141761bb0_32 *)sub_141761cf0(a1);
            v7 = (struct s_141761bb0_33 *)v6->f0x0_64;
            v8 = v7->f0x8_32 + 1;
            if (v5 != 10) {
                if (v8 > v7->f0xc_32) {
                    sub_1417628e0(v6, v7, 0);
                }
                v9 = (struct s_141761bb0_34 *)a1->f0x0_64;
                a1->f0x20_64 = v9->f0x8_32 + v9->f0x0_64;
                v9->f0x8_32 = v9->f0x8_32 + 1;
                *(uint8_t *)a1->f0x20_64 = v5;
            } else {
                if (v8 > v7->f0xc_32) {
                    sub_1417628e0(v6, v7, 0);
                }
                v10 = (struct s_141761bb0_34 *)a1->f0x0_64;
                a1->f0x20_64 = v10->f0x8_32 + v10->f0x0_64;
                v10->f0x8_32 = v10->f0x8_32 + 1;
                *(uint8_t *)a1->f0x20_64 = 13;
                v11 = (struct s_141761bb0_35 *)sub_141761cf0(a1);
                v12 = (struct s_141761bb0_36 *)v11->f0x0_64;
                if (v12->f0x8_32 + 1 > v12->f0xc_32) {
                    sub_1417628e0(v11, v12, 0);
                }
                v13 = (struct s_141761bb0_34 *)a1->f0x0_64;
                a1->f0x20_64 = v13->f0x8_32 + v13->f0x0_64;
                v13->f0x8_32 = v13->f0x8_32 + 1;
                *(uint8_t *)a1->f0x20_64 = 10;
            }
            v3 = v4 + 1;
            v4 = v3;
        } while (v3 < v2);
    }
    return a1;
}
