/* sub_140ff6130 @ 0x140ff6130
 * 135 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6156 sub_141027ce0
 *   0x140ff6176 sub_14102a010
 *   0x140ff618f sub_140fb7fe0
 * tail calls:
 *   sub_140fd75e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 *   0x142518918 g_142518918 read 8
 * interface:
 *   signature: void sub_140ff6130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb4530_40 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140ff6130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140fb7fe0_1 * */
    uint8_t _pad_0x1d8[80];
    uint64_t f0x228_64; /* struct s_140ff6130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6130_32) == 560, "");

struct s_140fb7fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb7fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff6130 sub_140ff6130 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140ff6130(void *a1)
{
    struct s_140ff6130_32 *v1;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = *(ptr_u *)&g_142518918;
    if (v1 == NULL) {
        sub_140fd75e0(a1); return;
    }
    do {
        if ((uint8_t)sub_141027ce0(v1, a1) != 0) {
            shadow_1 = 0;
            shadow_1_4 = 4;
            sub_14102a010(v1, &shadow_1, 1);
            sub_140fb7fe0(*(uint64_u *)&g_142517c30, v1->f0x1d0_64, 0, 0);
        }
        v1 = (struct s_140ff6130_32 *)v1->f0x228_64;
    } while (v1 != NULL);
    sub_140fd75e0(a1); return;
}
