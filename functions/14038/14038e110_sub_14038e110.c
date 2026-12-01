/* sub_14038e110 @ 0x14038e110
 * 219 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038e178 sub_140324c10
 *   0x14038e18e sub_14037bce0
 *   0x14038e1a6 sub_1403bdaa0
 *   0x14038e1c4 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14038e110(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14038e110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[120];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e110_0) == 488, "");

// 0x14038e110 sub_14038e110 (219 bytes)
// likely: the result (heuristic)
int32_t sub_14038e110(struct s_14038e110_0 *a1, struct class_141b5e8a8 *a2, int32_t a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    bool v3;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (int64_t)a3 * 120 + a1->f0x160_64;
    if (*(uint64_u *)(v1 + 64) != 0 || (*(uint64_u *)(v1 + 24) & a1->f0x1e0_64) == 0) {
        v2 = 0;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 0;
        *(uint32_u *)&local_10[4] = 257;
        local_18 = sub_140324c10(0, 514, 8) /* likely */;
        sub_14037bce0(a1, &local_18, (uint32_t)(a3 + 1));
        v3 = sub_1403bdaa0(a2, *(uint64_u *)v1, &local_18, 0, 0) == 0;
        *(uint64_u *)local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        v2 = v3;
    }
    return v2;
}
