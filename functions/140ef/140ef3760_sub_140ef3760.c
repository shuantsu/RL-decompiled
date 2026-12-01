/* sub_140ef3760 @ 0x140ef3760
 * 166 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef3787 sub_1403a3420
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ef3760(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebac10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ef3760_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3760_1) == 8, "");

struct s_140ef3760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3760_0) == 76, "");

// 0x140ef3760 sub_140ef3760 (166 bytes)
// likely: the result (heuristic)
void *sub_140ef3760(struct s_140ef3760_0 *a1, struct s_140ef3760_1 *a2)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint32_t v4, v6, v8;
    int32_t v7;

    if (a1->f0x48_32 == 0) {
        v1 = NULL;
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
    }
    v2 = sub_1403a3420(a2, 8, 0);
    v3 = a1->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (int32_t)v2) << 2));
    if (v4 == -1) {
        v1 = NULL;
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
    }
    v5 = (void *)a1->f0x0_64;
    v6 = a2->f0x0_32;
    v7 = v4;
    for (;;) {
        v1 = v5 + (int64_t)v7 * 40;
        if (*(uint32_u *)v1 == v6 && *(uint32_u *)(v1 + 4) == a2->f0x4_32) break;
        v8 = *(uint32_u *)(v1 + 32);
        if (v8 == -1) {
            v1 = NULL;
            return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
        }
        v7 = v8;
    }
    if (v7 != -1) {
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
    }
    v1 = NULL;
    return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
}
