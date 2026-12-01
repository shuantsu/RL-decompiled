/* sub_141655450 @ 0x141655450
 * 171 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416554a9 sub_141622590
 *   0x1416554d7 (indirect)
 *   0x1416554e4 sub_141650390
 *   0x1416554f1 sub_141622590
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141655450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161fd70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141655450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655450_0) == 16, "");

struct s_141655450_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655450_2) == 20, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141655450 sub_141655450 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141655450(struct s_141655450_0 *a1, uint64_t a2, struct s_141655450_2 *a3, int32_t a4)
{
    struct s_141622590_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    void *v5, *v7;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    if (a4 < 11) {
        v1 = NULL;
    } else if (a4 < 13) {
        v2 = (uint32_t)a2;
        v1 = (struct s_141622590_0 *)((v2 << 5) + a1->f0x8_64);
    } else if (a4 != 13) {
        v1 = NULL;
    } else {
        v3 = (uint32_t)(a2 + 1);
        v1 = (struct s_141622590_0 *)((v3 << 5) + a1->f0x8_64);
    }
    if (((uint8_t)a3->f0x0_32 & 0x1f) != 2) {
        sub_141622590(v1, a3);
    } else {
        local_10 = a1->f0x0_64;
        local_18 = a3->f0x10_32;
        local_28 = 6;
        local_20 = 0;
        sub_141622590(v1, &local_28);
        v4 = local_28;
        if ((uint8_t)(v4 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
            return;
        }
        v5 = (void *)local_20;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
            return;
        }
    }
    return;
}
