/* sub_1411765a0 @ 0x1411765a0
 * 97 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411765c8 sub_1411761e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411765a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411761e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411765a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_1411765a0_32 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411765a0_0) == 60, "");

struct s_1411765a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411765a0_32) == 40, "");

// 0x1411765a0 sub_1411765a0 (97 bytes)
// likely: the result (heuristic)
void *sub_1411765a0(struct s_1411765a0_0 *a1)
{
    struct s_1411765a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1411765a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = a1->f0x38_32;
        if (v2 != 6549) {
            v3 = v2;
        } else {
            sub_1411761e0(a1);
            v3 = a1->f0x38_32;
        }
        v4 = a1->f0x28_64 + (int64_t)(int32_t)v3 * 40;
        a1->f0x38_32 = v3 + 1;
        v1 = (struct s_1411765a0_32 *)(v4 + 12);
        if (v4 == -12) {
            return (void *)v1;
        }
    } else {
        a1->f0x30_64 = v1->f0x0_64;
    }
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)v1 + 16) = 0;
    v1->f0x20_64 = 0;
    return (void *)v1;
}
