/* sub_1402e51a0 @ 0x1402e51a0
 * 254 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e51cf sub_1402e5ad0
 *   0x1402e520d sub_1402fefa0
 *   0x1402e5224 sub_1402e9ed0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e51a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1402e51a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e51a0_0) == 76, "");

struct s_1402e51a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e51a0_32) == 24, "");

// 0x1402e51a0 sub_1402e51a0 (254 bytes)
// likely: the result (heuristic)
void *sub_1402e51a0(struct s_1402e51a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1402e51a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v7;
    int32_t v5;
    uint32_t local_28;
    uint64_t local_20;

    sub_1402e5ad0(a1, &local_28);
    v1 = (struct s_1402e51a0_32 *)local_20;
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a3;
        v1->f0x10_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = local_28;
    v2 = v1->f0x0_32;
    if ((uint8_t)sub_1402fefa0(a1, v2, v1, a2, a4) == 0) {
        v3 = *(uint32_u *)a2;
        if ((uint32_t)sub_1402e9ed0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v4 = (uint64_t)a1 + 56;
            v5 = (a1->f0x48_32 - 1) & v2;
            v1->f0x14_32 = v5;
            v6 = a1->f0x40_64;
            v1->f0x10_32 = *(uint32_u *)(((v6 == 0 ? v4 : 0) | v6) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v5) << 2));
            v7 = a1->f0x40_64;
            *(uint32_u *)(((v7 == 0 ? v4 : 0) | v7) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v5) << 2)) = v3;
        }
    }
    return a2;
}
