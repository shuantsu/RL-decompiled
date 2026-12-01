/* sub_14174f020 @ 0x14174f020
 * 290 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174f091 (indirect)
 *   0x14174f0f5 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14174f020(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174e910_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14174f020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14174f020_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174f020_0) == 24, "");

struct s_14174f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174f020_32) == 20, "");

// 0x14174f020 sub_14174f020 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_14174f020(struct s_14174f020_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v8, *v14;
    int64_t v2, v15;
    uint32_t v3;
    uint64_t v4, v6, v13;
    struct s_14174f020_32 *v7, *v9, *v10, *v11, *v12;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64 - (uint64_t)v1;
        v3 = v2 / 20;
        v1 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x6666666666666667) >> 3) >> 63);
    } else {
        v3 = 0;
    }
    if (v3 >= a2) {
        return (uint64_t)v1;
    }
    v4 = (uint64_t)a2 * 20;
    v5 = *(ptr_u *)&g_1425578d0;
    v6 = VCALL(v5, 2)(v5, v4 + 32, 0) /* likely */;
    v7 = (struct s_14174f020_32 *)((v6 + 32) & 0xfffffffffffffff0);
    *(uint64_u *)((void *)v7 - 16) = v4;
    *(uint64_u *)((void *)v7 - 8) = v6;
    v8 = (void *)a1->f0x8_64;
    v9 = (struct s_14174f020_32 *)a1->f0x0_64;
    v10 = v7;
    while (v9 != v8) {
        *(uint128_u *)v10 = *(uint128_u *)v9;
        v11 = (void *)v9 + 20;
        v10->f0x10_32 = v9->f0x10_32;
        v9 = v11;
        v10 = (void *)v10 + 20;
    }
    v12 = (struct s_14174f020_32 *)a1->f0x0_64;
    if (v12 != NULL) {
        v13 = *(uint64_u *)((void *)v12 - 8);
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v13) /* likely */;
        }
    }
    a1->f0x10_64 = v4 + (uint64_t)v7;
    v15 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v7;
    v1 = (void *)v7 + (uint64_t)(uint32_t)(v15 / 20) * 20;
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
