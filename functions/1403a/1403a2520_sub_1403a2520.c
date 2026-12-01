/* sub_1403a2520 @ 0x1403a2520
 * 369 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a2574 (indirect)
 *   0x1403a25b1 sub_140396550
 *   0x1403a25dd sub_140324c10
 *   0x1403a25eb (indirect)
 *   0x1403a2603 sub_1402d7bd0
 *   0x1403a261f sub_140324c10
 *   0x1403a2634 (indirect)
 *   0x1403a263d (indirect)
 *   0x1403a2650 (indirect)
 *   0x1403a266e sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66530 u"Failed to read file '%s' error (%s)"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1403a2520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eaa70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403a2520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2520_0) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a2520 sub_1403a2520 (369 bytes)
// likely: the result (heuristic)
int32_t sub_1403a2520(struct s_1403a2520_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    void *v1;
    int32_t v2, v5, v6, v7;
    uint64_t v3, v4, v8, v10;
    uint32_t v9;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_30 = 1;
    local_38 = (uint64_t)&g_141b51480;
    local_28 = 0;
    v1 = (void *)VCALL(a3, 2)(a3, a2, a4, &local_38) /* likely */;
    if (v1 != NULL) {
        v2 = a1->f0xc_32;
        a1->f0x8_32 = 0;
        if (v2 <= -1) {
            a1->f0xc_32 = 0;
            v3 = a1->f0x0_64;
            if (v3 != 0) {
                a1->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
        v4 = VCALL(v1, 12)(v1) /* likely */;
        v5 = a1->f0x8_32 + (uint32_t)v4;
        a1->f0x8_32 = v5;
        v6 = a1->f0xc_32;
        if (v5 > v6) {
            v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 1);
            a1->f0xc_32 = v7;
            v8 = a1->f0x0_64;
            if (v8 != 0 || v7 >= 1) {
                a1->f0x0_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
            }
        }
        VCALL(v1, 1)(v1, a1->f0x0_64, a1->f0x8_32) /* likely */;
        v9 = (uint32_t)VCALL(v1, 22)(v1) /* likely */;
        VCALL(v1, 0)(v1, 1) /* likely */;
    } else {
        if (((uint8_t)a4 & 4) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to read file '%s' error (%s)", a2, *(uint32_u *)local_18 != (uint32_t)(uint64_t)v1 ? local_20 : (uint64_t)&g_141a682c0) /* likely */;
        }
        v9 = 0;
    }
    local_38 = (uint64_t)&g_141a68160;
    *(uint64_u *)local_18 = 0;
    v10 = local_20;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v9;
}
