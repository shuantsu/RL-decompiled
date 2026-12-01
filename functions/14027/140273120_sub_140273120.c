/* sub_140273120 @ 0x140273120
 * 149 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140273146 sub_14027cb50
 *   0x140273152 sub_14027cb50
 *   0x140273163 sub_1402c4290
 *   0x140273170 sub_1402c4290
 *   0x140273192 sub_1402c4290
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140273120(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140273120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140273120_32 * */
    uint64_t f0x8_64; /* struct s_140273120_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273120_0) == 57, "");

struct s_140273120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14027cb50_1 * */
    uint64_t f0x30_64; /* struct s_14027cb50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273120_32) == 56, "");

struct s_14027cb50_1; /* likely: accessed elsewhere (types.h) */

// 0x140273120 sub_140273120 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140273120(struct s_140273120_0 *a1)
{
    struct s_140273120_32 *v1;
    uint64_t v2;

    v1 = (struct s_140273120_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_64 != 0) {
            sub_14027cb50(a1, v1->f0x28_64);
            sub_14027cb50(a1, v1->f0x30_64);
        }
        if ((uint64_t)v1 == a1->f0x0_64) {
            a1->f0x0_64 = 0;
        }
        sub_1402c4290(a1->f0x8_64);
        a1->f0x8_64 = (uint64_t)v1;
    }
    sub_1402c4290(a1->f0x8_64);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    v2 = a1->f0x30_64;
    if (v2 != 0 && a1->f0x38_8 != 0) {
        sub_1402c4290(v2);
    }
    a1->f0x30_64 = 0;
    a1->f0x24_64 = 0;
    a1->f0x38_8 = 1;
    a1->f0x18_32 = 0;
    return;
}
