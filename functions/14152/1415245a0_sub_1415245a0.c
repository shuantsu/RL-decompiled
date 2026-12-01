/* sub_1415245a0 @ 0x1415245a0
 * 119 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415245d7 sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415245a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1415245a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415245a0_0) == 17, "");

struct s_1415245a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415245a0_1) == 28, "");

// 0x1415245a0 sub_1415245a0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1415245a0(struct s_1415245a0_0 *a1, struct s_1415245a0_1 *a2, uint8_t a3)
{
    struct s_1415245a0_1 *v1;
    uint32_t v2;

    v1 = (struct s_1415245a0_1 *)a1->f0x8_64;
    if (v1 != NULL && (a1->f0x10_8 & 1) == 0) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a3 == 0) {
        a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    } else {
        a1->f0x10_8 = a1->f0x10_8 | 1;
    }
    if (a2 != NULL && (a1->f0x10_8 & 1) == 0) {
        a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    }
    return;
}
