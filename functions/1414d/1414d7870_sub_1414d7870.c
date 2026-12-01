/* sub_1414d7870 @ 0x1414d7870
 * 104 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d789b sub_14151f780
 *   0x1414d78c4 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d7870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8740_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414d7870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414d7870_32 * */
    uint64_t f0x18_64; /* struct s_1414d7870_33 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7870_0) == 33, "");

struct s_1414d7870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7870_32) == 28, "");

struct s_1414d7870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7870_33) == 28, "");

// 0x1414d7870 sub_1414d7870 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1414d7870(struct s_1414d7870_0 *a1)
{
    struct s_1414d7870_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1414d7870_33 *v4;

    if ((a1->f0x20_8 & 2) == 0) {
        v1 = (struct s_1414d7870_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = a1->f0x20_8 & 1;
    a1->f0x10_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d7870_33 *)a1->f0x18_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    a1->f0x18_64 = 0;
    return;
}
