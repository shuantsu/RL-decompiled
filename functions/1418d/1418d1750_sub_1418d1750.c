/* sub_1418d1750 @ 0x1418d1750
 * 282 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d1796 (indirect)
 *   0x1418d17d2 (indirect)
 *   0x1418d17e0 (indirect)
 *   0x1418d17e8 (indirect)
 *   0x1418d17ff (indirect)
 *   0x1418d180d (indirect)
 *   0x1418d181b (indirect)
 *   0x1418d182e (indirect)
 *   0x1418d183f (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d1750(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c8ab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418d1750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418d1750_32 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1750_0) == 64, "");

struct s_1418d1750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1750_32) == 24, "");

// 0x1418d1750 sub_1418d1750 (282 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d1750(struct s_1418d1750_0 *a1)
{
    int64_t v1, v14;
    struct s_1418d1750_32 *v2, *v7;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v13;
    uint128_t v4;
    uint32_t v10, v12;
    uint128_t local_28;

    v1 = a1->f0x18_64 - a1->f0x10_64;
    if ((uint32_t)((uint64_t)v1 >> 5) == 0) {
        return v1 >> 5;
    }
    do {
        v2 = (struct s_1418d1750_32 *)a1->f0x10_64;
        v3 = (void *)v2->f0x10_64;
        v4 = *(uint128_u *)v2;
        v5 = *(ptr_u *)v3;
        local_28 = v4;
        v6 = (void *)VTCALL(v5, 2)(v3) /* likely */;
        v7 = (struct s_1418d1750_32 *)a1->f0x10_64;
        v8 = (void *)a1->f0x18_64;
        if ((uint32_t)(((uint64_t)v8 - (uint64_t)v7) >> 5) != 1) {
            *(uint128_u *)v7 = *(uint128_u *)(v8 - 32);
            *(uint128_u *)&v7->f0x10_64 = *(uint128_u *)(v8 - 16);
        }
        a1->f0x18_64 = a1->f0x18_64 - 32;
        VCALL((uint64_t)(v4 >> 64), 10)((uint64_t)(v4 >> 64), v3) /* likely */;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6) /* likely */;
        }
        v9 = (void *)VCALL(v3, 122)(v3) /* likely */;
        a1->f0x3c_32 = a1->f0x3c_32 - 1;
        if (v9 == NULL) goto continue_b11;
        if ((uint32_t)VCALL(v9, 1)(v9) /* likely */ == 9) {
            v10 = (uint32_t)VCALL(v9, 120)(v9) /* likely */;
            v11 = (void *)VCALL(v9, 118)(v9) /* likely */;
            v12 = v10;
            while (v12 != 0) {
                v13 = *(ptr_u *)v11;
                VCALL(v13, 0)(v13) /* likely */;
                v11 = v11 + 8;
                v12 = v12 - 1;
            }
        }
        VCALL(v9, 0)(v9) /* likely */;
    continue_b11:
        v14 = a1->f0x18_64 - a1->f0x10_64;
    } while ((uint32_t)((uint64_t)v14 >> 5) != 0);
    return v14 >> 5;
}
