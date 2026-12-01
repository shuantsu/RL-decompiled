/* sub_1416f0700 @ 0x1416f0700
 * 107 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0728 sub_1416ec6e0
 *   0x1416f0736 sub_1416f8a20
 *   0x1416f073e (indirect)
 *   0x1416f075b sub_1416ec720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416f0700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f0700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f8a20_0 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0700_1) == 20, "");

struct s_1416f0700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0700_0) == 232, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f0700 sub_1416f0700 (107 bytes)
// likely: that there is no result (heuristic)
void sub_1416f0700(struct s_1416f0700_0 *a1, struct s_1416f0700_1 *a2)
{
    bool v1;
    uint32_t v2;

    v1 = a1 == NULL;
    if (!v1 && a1->f0xe0_64 != 0) {
        sub_1416ec6e0(a1, 3);
    }
    v2 = a2->f0x10_32;
    a2->f0x10_32 = v2 - 1;
    if (v2 == 1) {
        sub_1416f8a20(a2->f0x0_64);
        ((fn_t)*(uint64_u *)&g_1423a8758)(a2) /* likely */;
    }
    if (!v1 && a1->f0xe0_64 != 0) {
        sub_1416ec720(a1, 3);
    }
    return;
}
