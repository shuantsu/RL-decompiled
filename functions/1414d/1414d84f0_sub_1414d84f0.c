/* sub_1414d84f0 @ 0x1414d84f0
 * 184 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d851d sub_14151f780
 *   0x1414d8551 sub_14151f780
 *   0x1414d8579 sub_14151f780
 *   0x1414d8596 sub_14151f780
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d84f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a638; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x90_8 */

struct s_1414d84f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d84f0_32) == 28, "");

struct s_1414d84f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d84f0_33) == 28, "");

struct s_1414d84f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d84f0_34) == 28, "");

struct s_1414d84f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d84f0_35) == 28, "");

// 0x1414d84f0 sub_1414d84f0 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1414d84f0(struct class_14201a638 *a1)
{
    struct s_1414d84f0_32 *v1;
    uint32_t v2, v5, v7, v9;
    uint8_t v3;
    struct s_1414d84f0_33 *v4;
    struct s_1414d84f0_34 *v6;
    struct s_1414d84f0_35 *v8;

    if ((a1->f0x90_8 & 2) == 0) {
        v1 = (struct s_1414d84f0_32 *)a1->f0x80_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = a1->f0x90_8 & 1;
    a1->f0x80_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d84f0_33 *)a1->f0x88_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    a1->f0x88_64 = 0;
    v6 = (struct s_1414d84f0_34 *)a1->f0x70_64;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    v8 = (struct s_1414d84f0_35 *)a1->f0x68_64;
    if (v8 != NULL) {
        v9 = v8->f0x18_32;
        if ((v9 & 0x3ffffff) != 0) {
            v8->f0x18_32 = v9 - 1;
            sub_14151f780(v8);
        }
    }
    class_14201a638__ctor_2(a1); return;
}
