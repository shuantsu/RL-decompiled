/* sub_1404a0400 @ 0x1404a0400
 * 314 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a0433 sub_140565ac0
 *   0x1404a0441 sub_1402e5ad0
 *   0x1404a0462 sub_140565ac0
 *   0x1404a048f sub_1404a3180
 *   0x1404a04ab sub_140494f90
 *   0x1404a050b sub_14057a1e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404a0400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1404a0400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0400_0) == 76, "");

struct s_140565ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a0400_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_140565ac0_0 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0400_32) == 24, "");

// 0x1404a0400 sub_1404a0400 (314 bytes)
// likely: the result (heuristic)
uint64_t sub_1404a0400(struct s_1404a0400_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v9, v10, v11;
    struct s_140565ac0_0 *v2;
    bool v3;
    struct s_1404a0400_32 *v4;
    uint32_t v5;
    int32_t v7, v8;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a2;
    local_28 = v1;
    v2 = *(ptr_u *)a3;
    local_20 = (uint64_t)v2;
    v3 = v2 == NULL;
    if (!v3) {
        sub_140565ac0(v2);
    }
    sub_1402e5ad0(a1, &local_38);
    v4 = (struct s_1404a0400_32 *)local_30;
    if (v4 != NULL) {
        v4->f0x0_64 = v1;
        v4->f0x8_64 = (uint64_t)v2;
        if (!v3) {
            sub_140565ac0(v2);
        }
        v4->f0x10_32 = 0xffffffff;
    }
    shadow_0 = local_38;
    v5 = v4->f0x0_32;
    v6 = sub_1404a3180(a1, v5, v4, &shadow_0, 0);
    v7 = shadow_0;
    if ((uint8_t)v6 == 0) {
        if ((uint32_t)sub_140494f90(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v8 = (a1->f0x48_32 - 1) & v5;
            v4->f0x14_32 = v8;
            v9 = (uint64_t)a1 + 56;
            v10 = a1->f0x40_64;
            v4->f0x10_32 = *(uint32_u *)(((v10 == 0 ? v9 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2));
            v11 = a1->f0x40_64;
            *(uint32_u *)(((v11 == 0 ? v9 : 0) | v11) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2)) = v7;
        }
    }
    if (!v3) {
        sub_14057a1e0(v2);
    }
    return a1->f0x0_64 + (int64_t)v7 * 24 + 8;
}
