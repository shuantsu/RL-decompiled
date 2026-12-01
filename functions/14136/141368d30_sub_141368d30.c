/* sub_141368d30 @ 0x141368d30
 * 244 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141368d69 sub_1413a68f0
 *   0x141368d80 sub_141365ed0
 *   0x141368d9c (indirect)
 *   0x141368dc1 (indirect)
 *   0x141368dd5 class_14200f1f0::class_14200f1f0
 *   0x141368df4 sub_1413a68f0
 *   0x141368e07 sub_141365c30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141368d30(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368d30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141368d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141368d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368d30_0) == 40, "");

struct s_1413a56a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141368d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368d30_32) == 16, "");

struct class_14200f1f0; /* likely: a class, its layout is in types.h */

struct s_141368d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413a68f0_0 * */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368d30_33) == 68, "");

struct s_1413a68f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141368d30 sub_141368d30 (244 bytes)
// likely: the result (heuristic)
void *sub_141368d30(struct s_141368d30_0 *a1, struct s_1413a56a0_2 *a2, uint128_t a3)
{
    uint64_t v1, v2;
    int64_t v3;
    void *v4, *v5, *v6;
    struct class_14200f1f0 *v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x20_64;
    local_28 = (uint64_t)a2;
    local_20 = a3;
    if (v1 != 0) {
        v2 = sub_1413a68f0(a2, a3);
        v3 = sub_141365ed0((void *)a1 + 32, &local_28, *(uint64_u *)(a1->f0x20_64 + 8) & v2);
        if (v3 >= 0) {
            v4 = *(ptr_u *)(a1->f0x20_64 + v3 * 24 + 32);
            v5 = *(ptr_u *)v4;
            VTCALL(v5, 1)(v4, v5) /* likely */;
            return v4;
        }
    }
    v6 = *(ptr_u *)&g_14251f348;
    shadow_2 = 3;
    v7 = (struct class_14200f1f0 *)VCALL(v6, 14)(v6, a1, 72, &shadow_2) /* likely */;
    if (v7 == NULL) {
        shadow_0 = 0;
        v4 = NULL;
    } else {
        v4 = (void *)class_14200f1f0__ctor(v7, a1, a2, a3);
        shadow_0 = (uint64_t)v4;
    }
    sub_141365c30((void *)a1 + 32, (void *)a1 + 32, &shadow_0, sub_1413a68f0(*(uint64_u *)(v4 + 48), *(uint32_u *)(v4 + 64)));
    return v4;
}
