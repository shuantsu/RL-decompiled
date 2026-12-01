/* sub_1414db4b0 @ 0x1414db4b0
 * 132 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db4dc sub_14151f780
 *   0x1414db506 sub_14151f780
 *   0x1414db521 sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414db4b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1414db4b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414db4b0_32 * */
    uint64_t f0x8_64; /* struct s_1414db4b0_33 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db4b0_0) == 17, "");

struct s_1414db4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db4b0_32) == 28, "");

struct s_1414db4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db4b0_33) == 28, "");

// 0x1414db4b0 sub_1414db4b0 (132 bytes)
// likely: the result (heuristic)
struct s_1414db4b0_0 *sub_1414db4b0(struct s_1414db4b0_0 *a1, uint8_t a2)
{
    struct s_1414db4b0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1414db4b0_33 *v4;

    if ((a1->f0x10_8 & 2) == 0) {
        v1 = (struct s_1414db4b0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = a1->f0x10_8 & 1;
    a1->f0x0_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414db4b0_33 *)a1->f0x8_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    a1->f0x8_64 = 0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
