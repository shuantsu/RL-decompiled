/* appendHtml @ 0x1414b67a0
 * name: appendHtml (registration table, likely)
 * registered (likely) as "appendHtml" in the table at 0x142017fd0 (9 entries)
 * 315 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b67b9 (indirect)
 *   0x1414b67d4 (indirect)
 *   0x1414b67ea sub_14146b4b0
 *   0x1414b6806 sub_1414e0020
 *   0x1414b6820 sub_141533860
 *   0x1414b6832 (indirect)
 *   0x1414b6875 sub_14148d0b0
 *   0x1414b6894 sub_14146c3f0
 *   0x1414b689c sub_14146db00
 *   0x1414b68ab sub_141469450
 *   0x1414b68bf (indirect)
 *   0x1414b68cb sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void appendHtml(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b67a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b67a0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141533860_2 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b67a0_0) == 60, "");

struct s_1414b67a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b67a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b67a0_32) == 32, "");

struct s_1414b67a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14148d0b0_0 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b67a0_33) == 256, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_1414b67a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b67a0_34) == 28, "");

struct s_14148d0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b67a0 appendHtml (315 bytes)
// likely: that there is no result (heuristic)
void appendHtml(struct s_1414b67a0_0 *a1)
{
    struct s_1414b67a0_32 *v1, *v2;
    struct s_1414b67a0_33 *v3;
    struct s_141533860_0 *v4;
    void *v5, *v9;
    uint64_t v6;
    struct s_1414b67a0_34 *v7;
    struct s_14148d0b0_0 *v8;
    uint32_t v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414b67a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b67a0_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b67a0_33 *)v2->f0x18_64;
    }
    if ((uint8_t)sub_14146b4b0(v3) != 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
    sub_141533860(v4, &shadow_0, a1->f0x30_64, 0xffffffff, 0);
    v5 = *(ptr_u *)&g_14251f348;
    v6 = VCALL(v5, 15)(v5, v3) /* likely */;
    v7 = (struct s_1414b67a0_34 *)shadow_0;
    v8 = (struct s_14148d0b0_0 *)v3->f0xe0_64;
    local_10 = v6;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    sub_14148d0b0(v8, v7->f0x0_64, 0xffffffffffffffff, 0, &local_28);
    v3->f0xfc_32 = v3->f0xfc_32 | 0x10000;
    if (local_20 != 0) {
        sub_14146c3f0(v3, &local_28);
    }
    sub_14146db00(v3);
    sub_141469450(local_28, local_20);
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, local_28) /* likely */;
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
