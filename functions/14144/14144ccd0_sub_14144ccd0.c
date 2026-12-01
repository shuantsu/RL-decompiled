/* sub_14144ccd0 @ 0x14144ccd0
 * 258 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144cd0a sub_14148aff0
 *   0x14144cd89 sub_14144cfd0
 *   0x14144cdb4 sub_14148aff0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144ccd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144ccd0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14144ccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ccd0_0) == 48, "");

struct s_14144cfd0_16; /* likely: accessed elsewhere (types.h) */

struct s_14144ccd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ccd0_32) == 40, "");

// 0x14144ccd0 sub_14144ccd0 (258 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14144ccd0(struct s_14144ccd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    void *v3;
    uint8_t v7;
    struct s_14144cfd0_16 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x28_64;
    v2 = ((a2 < 32 ? 32 : a2) + v1) & ~v1;
    v3 = (void *)sub_14148aff0((void *)a1 + 32, v2, &shadow_0);
    if (v3 != NULL) {
        v4 = shadow_0 + 32;
        *(uint64_u *)v4 = *(uint64_u *)v4 + 1;
        return v3;
    }
    v5 = a1->f0x8_64;
    v6 = (v5 - 1 + v2) / v5 * v5;
    v7 = (uint8_t)a1->f0x20_64 & 0x3f;
    v8 = a1->f0x28_64;
    while (v6 < ((((lshr64(v8 + v6, v7) + 31) >> 5 << 2) + 95) & 0xffffffffffffffe0) + v2) {
        v6 = v6 + v5;
    }
    v9 = (struct s_14144cfd0_16 *)sub_14144cfd0(a1, v6);
    shadow_0 = (uint64_t)v9;
    if (v9 == NULL) {
        return (void *)v9;
    }
    v3 = (void *)sub_14148aff0((void *)a1 + 32, v2, shadow_1);
    v4 = shadow_0 + 32;
    *(uint64_u *)v4 = *(uint64_u *)v4 + 1;
    return v3;
}
