/* sub_14164e120 @ 0x14164e120
 * 217 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164e184 sub_141651140
 *   0x14164e1cd sub_1416516f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14164e120(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164e120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164e120_32 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e120_0) == 176, "");

struct s_14164e120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e120_32) == 24, "");

// 0x14164e120 sub_14164e120 (217 bytes)
// likely: the result (heuristic)
void *sub_14164e120(struct s_14164e120_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10;
    void *v2, *v6, *v11;
    struct s_14164e120_32 *v7;

    v1 = a1->f0x98_64 + 1;
    v2 = (void *)a1->f0xa8_64;
    v3 = *(uint64_u *)(a1->f0x28_64 + 8);
    if (v1 >= a1->f0x98_64) {
        if (v1 > a1->f0xa0_64) {
            v4 = (v1 >> 2) + v1;
            sub_141651140((void *)a1 + 144, v2, v4);
        }
    } else if (v1 < a1->f0xa0_64 >> 1) {
        v5 = v1;
        sub_141651140((void *)a1 + 144, v2, v5);
    }
    v6 = (void *)a1->f0x90_64;
    a1->f0x98_64 = v1;
    *(uint64_u *)(v6 + (v1 << 3) - 8) = v3;
    v7 = (struct s_14164e120_32 *)a1->f0x28_64;
    v8 = v7->f0x8_64 + 1;
    if (v8 >= v7->f0x8_64) {
        if (v8 > v7->f0x10_64) {
            v9 = (v8 >> 2) + v8;
            sub_1416516f0(v7, v7, v9);
        }
    } else if (v8 < v7->f0x10_64 >> 1) {
        v10 = v8;
        sub_1416516f0(v7, v7, v10);
    }
    v11 = (void *)v7->f0x0_64;
    v7->f0x8_64 = v8;
    *(uint64_u *)(v11 + (v8 << 3) - 8) = a2;
    return v11;
}
