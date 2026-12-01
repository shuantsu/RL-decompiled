/* appendText @ 0x1414b61e0
 * name: appendText (registration table, likely)
 * registered (likely) as "appendText" in the table at 0x142017f40 (14 entries)
 * 192 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b61f9 (indirect)
 *   0x1414b6214 (indirect)
 *   0x1414b622a sub_14146b4b0
 *   0x1414b623e sub_1414e0020
 *   0x1414b6258 sub_141533860
 *   0x1414b6270 sub_14148d120
 *   0x1414b6282 sub_14146db00
 *   0x1414b6290 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void appendText(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b61e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b61e0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141533860_2 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b61e0_0) == 60, "");

struct s_1414b61e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b61e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b61e0_32) == 32, "");

struct s_1414b61e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14148d120_0 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b61e0_33) == 256, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_1414b61e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b61e0_34) == 28, "");

struct s_14148d120_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b61e0 appendText (192 bytes)
// likely: that there is no result (heuristic)
void appendText(struct s_1414b61e0_0 *a1)
{
    struct s_1414b61e0_32 *v1, *v2;
    struct s_1414b61e0_33 *v3;
    struct s_141533860_0 *v4;
    struct s_1414b61e0_34 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414b61e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b61e0_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b61e0_33 *)v2->f0x18_64;
    }
    if ((uint8_t)sub_14146b4b0(v3) == 0) {
        if ((int32_t)a1->f0x38_32 >= 1) {
            v4 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
            sub_141533860(v4, &shadow_0, a1->f0x30_64, 0xffffffff, 0);
            v5 = (struct s_1414b61e0_34 *)shadow_0;
            sub_14148d120(v3->f0xe0_64, v5->f0x0_64, 0xffffffffffffffff);
            v3->f0xfc_32 = v3->f0xfc_32 | 0x10000;
            sub_14146db00(v3);
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
        }
    }
    return;
}
