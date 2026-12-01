/* sub_14180b170 @ 0x14180b170
 * 364 bytes, 7 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180b1b4 sub_14180b4c0
 *   0x14180b1ce memcpy (import)
 *   0x14180b227 sub_14180b350
 *   0x14180b23e memcpy (import)
 *   0x14180b29d sub_14180b5c0
 *   0x14180b2bc memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180b170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180b170_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b170_1) == 40, "");

struct s_14180b170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b170_0) == 64, "");

// 0x14180b170 sub_14180b170 (364 bytes)
// likely: that there is no result (heuristic)
void sub_14180b170(struct s_14180b170_0 *a1, struct s_14180b170_1 *a2)
{
    uint32_t v1, v4, v6, v7, v9;
    void *v2, *v3, *v5, *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v2 - a1->f0x0_64;
        local_38 = 0;
        local_30 = 0;
        sub_14180b4c0(a1, v2, v1, &local_38);
        memcpy(((uint64_t)(uint32_t)((uint64_t)v3 >> 4) << 4) + a1->f0x0_64, a2->f0x10_64, (uint64_t)v1 << 4) /* likely */;
    }
    v4 = a2->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x20_64;
        v6 = (int64_t)(a1->f0x20_64 - a1->f0x18_64) / 28;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        *(uint32_u *)local_20 = 0;
        sub_14180b350((void *)a1 + 24, v5, v4, &local_38);
        memcpy((uint64_t)v6 * 28 + a1->f0x18_64, a2->f0x18_64, (uint64_t)v4 * 28) /* likely */;
    }
    v7 = a2->f0x8_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x38_64;
        v9 = (int64_t)(a1->f0x38_64 - a1->f0x30_64) / 40;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        local_18 = 0;
        sub_14180b5c0((void *)a1 + 48, v8, v7, &local_38);
        memcpy(a1->f0x30_64 + (uint64_t)v9 * 40, a2->f0x20_64, (uint64_t)v7 * 40) /* likely */;
    }
    return;
}
