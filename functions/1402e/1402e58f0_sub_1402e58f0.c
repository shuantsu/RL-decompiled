/* sub_1402e58f0 @ 0x1402e58f0
 * 228 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e594b sub_1402d7bd0
 *   0x1402e5968 sub_140324c10
 *   0x1402e597b sub_1402d58b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e58f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2350_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1402e58f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e58f0_1) == 16, "");

struct s_1402e58f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e58f0_0) == 56, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402e58f0 sub_1402e58f0 (228 bytes)
// likely: the result (heuristic)
struct s_1402e58f0_1 *sub_1402e58f0(struct s_1402e58f0_0 *a1, struct s_1402e58f0_1 *a2)
{
    int32_t v1, v3, v4, v5, v8, v11;
    uint32_t v2, v9;
    uint64_t v6, v10, v12;
    struct s_1402d58b0_0 *v7;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 120);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 120), 8) /* likely */;
            }
        }
        a2->f0x0_32 = v2;
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
    } else {
        v8 = a1->f0x30_32;
        a2->f0x0_32 = v8;
        v9 = *(uint32_u *)((int64_t)v8 * 120 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = a2->f0x0_32;
    a2->f0x8_64 = (int64_t)v11 * 120 + a1->f0x0_64;
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)(v11 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
    return a2;
}
