/* sub_1414d6d10 @ 0x1414d6d10
 * 120 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6d37 sub_14151f780
 *   0x1414d6d62 sub_14151f780
 * tail calls:
 *   sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d6d10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d6d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d6d10_34 * */
    uint64_t f0x8_64; /* struct s_1414d6d10_32 * */
    uint64_t f0x10_64; /* struct s_1414d6d10_33 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6d10_0) == 25, "");

struct s_1414d6d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6d10_32) == 28, "");

struct s_1414d6d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6d10_33) == 28, "");

struct s_1414d6d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6d10_34) == 28, "");

// 0x1414d6d10 sub_1414d6d10 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1414d6d10(struct s_1414d6d10_0 *a1)
{
    struct s_1414d6d10_32 *v1;
    uint32_t v2, v5, v7;
    uint8_t v3;
    struct s_1414d6d10_33 *v4;
    struct s_1414d6d10_34 *v6;

    if ((a1->f0x18_8 & 2) == 0) {
        v1 = (struct s_1414d6d10_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = a1->f0x18_8 & 1;
    a1->f0x8_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d6d10_33 *)a1->f0x10_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    a1->f0x10_64 = 0;
    v6 = (struct s_1414d6d10_34 *)a1->f0x0_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 != 1) {
        return;
    }
    sub_1413c5580(v6); return;
}
