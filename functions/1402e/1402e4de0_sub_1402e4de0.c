/* sub_1402e4de0 @ 0x1402e4de0
 * 291 bytes, 7 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e4e07 sub_1402e58f0
 *   0x1402e4e44 sub_1402e1be0
 *   0x1402e4e60 sub_1402d9420
 *   0x1402e4e78 sub_1402fecb0
 *   0x1402e4e90 sub_1402e9ac0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e4de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2350_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1402e4de0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4de0_2) == 16, "");

struct s_1402e4de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4de0_0) == 76, "");

struct s_1402e4de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4de0_32) == 120, "");

// 0x1402e4de0 sub_1402e4de0 (291 bytes)
// likely: the result (heuristic)
void *sub_1402e4de0(struct s_1402e4de0_0 *a1, void *a2, struct s_1402e4de0_2 *a3, uint64_t a4)
{
    struct s_1402e4de0_32 *v1;
    uint64_t v2, v5, v6, v7;
    uint32_t v3;
    int32_t v4;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1402e58f0(a1, &local_48);
    v1 = (struct s_1402e4de0_32 *)local_40;
    if (v1 != NULL) {
        shadow_0 = (uint64_t)v1;
        v1->f0x0_64 = 0;
        v1->f0x0_64 = a3->f0x0_64;
        a3->f0x0_64 = 0;
        v1->f0x8_32 = a3->f0x8_32;
        v1->f0xc_32 = a3->f0xc_32;
        a3->f0x8_64 = 0;
        sub_1402e1be0((void *)v1 + 16, (void *)a3 + 16);
        v1->f0x70_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = local_48;
    v2 = sub_1402d9420(v1);
    if ((uint8_t)sub_1402fecb0(a1, (uint32_t)v2, v1, a2, a4) == 0) {
        v3 = *(uint32_u *)a2;
        if ((uint32_t)sub_1402e9ac0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v4 = (a1->f0x48_32 - 1) & (uint32_t)v2;
            v1->f0x74_32 = v4;
            v5 = (uint64_t)a1 + 56;
            v6 = a1->f0x40_64;
            v1->f0x70_32 = *(uint32_u *)(((v6 == 0 ? v5 : 0) | v6) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v4) << 2));
            v7 = a1->f0x40_64;
            *(uint32_u *)(((v7 == 0 ? v5 : 0) | v7) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v4) << 2)) = v3;
        }
    }
    return a2;
}
