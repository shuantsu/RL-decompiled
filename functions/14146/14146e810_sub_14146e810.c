/* sub_14146e810 @ 0x14146e810
 * 152 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146e836 sub_1414691f0
 *   0x14146e845 sub_14135f700
 *   0x14146e863 sub_141374040
 *   0x14146e86e sub_141498d10
 *   0x14146e896 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14146e810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141468bd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14146e810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146e810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e810_0) == 232, "");

struct s_14146e810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141498d10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e810_32) == 224, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141498d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141498d10_1; /* likely: accessed elsewhere (types.h) */

// 0x14146e810 sub_14146e810 (152 bytes)
// likely: that there is no result (heuristic)
void sub_14146e810(struct s_14146e810_0 *a1, void *a2)
{
    struct s_14135f700_0 *v1;
    struct s_141498d10_0 *v2;
    void *v3, *v4, *v6;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)(a1->f0xe0_64 + 216) == 0) {
        sub_1414691f0(a1, &shadow_0);
        v1 = (struct s_14135f700_0 *)shadow_0;
        if (v1 != NULL) {
            sub_14135f700(v1);
        }
    }
    v2 = *(ptr_u *)(a1->f0xe0_64 + 216);
    sub_141498d10(v2, sub_141374040(&shadow_1, *(uint64_u *)*(uint64_u *)a2));
    v3 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    return;
}
