/* sub_14161d740 @ 0x14161d740
 * 196 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161d7bd sub_141611280
 *   0x14161d7ea sub_141543270
 *   0x14161d7fa sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14161d740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161d740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14161d740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_0) == 16, "");

struct s_14161d740_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14161d740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_2) == 64, "");

struct s_14161d740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_32) == 28, "");

struct s_14161d740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_33) == 32, "");

struct s_14161d740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_34) == 32, "");

struct s_14161d740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_35) == 36, "");

struct s_14161d740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d740_36) == 28, "");

// 0x14161d740 sub_14161d740 (196 bytes)
// likely: that there is no result (heuristic)
void sub_14161d740(struct s_14161d740_0 *a1, void *a2, struct s_14161d740_2 *a3, uint64_t a4)
{
    struct s_14161d740_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_14161d740_35 *v4;
    uint32_t v5, v7;
    struct s_14161d740_36 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a2;
    local_28 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    local_20 = (uint64_t)a3;
    if (a3 != NULL) {
        a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
        a3 = (struct s_14161d740_2 *)local_20;
    }
    v2 = (void *)a1->f0x8_64;
    local_10 = a4;
    v3 = a3->f0x28_64;
    local_18 = (uint64_t)&local_28;
    sub_141611280(a1, v2, &local_18, (uint32_t)((int64_t)(v3 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(a3->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_28 + 28) & 0xffffff));
    v4 = (struct s_14161d740_35 *)local_20;
    if (v4 != NULL) {
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            local_20 = (uint64_t)v4 - 1;
        }
    }
    v6 = (struct s_14161d740_36 *)local_28;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
