/* sub_1414d85b0 @ 0x1414d85b0
 * 164 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d85d8 sub_14151f780
 *   0x1414d85f8 sub_14151f780
 *   0x1414d8615 sub_14151f780
 *   0x1414d862d sub_1413ca3e0
 *   0x1414d863f (indirect)
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d85b0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a638; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct s_1414d85b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d85b0_32) == 28, "");

struct s_1414d85b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d85b0_33) == 28, "");

struct s_1414d85b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d85b0_34) == 28, "");

struct s_1414d85b0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d85b0_35) == 4, "");

// 0x1414d85b0 sub_1414d85b0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1414d85b0(struct class_14201a638 *a1)
{
    struct s_1414d85b0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1414d85b0_33 *v3;
    struct s_1414d85b0_34 *v5;
    struct s_1414d85b0_35 *v7;
    void *v8;

    v1 = (struct s_1414d85b0_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    v3 = (struct s_1414d85b0_33 *)a1->f0x80_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if ((v4 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v4 - 1;
            sub_14151f780(v3);
        }
    }
    v5 = (struct s_1414d85b0_34 *)a1->f0x78_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    v7 = (struct s_1414d85b0_35 *)a1->f0x70_64;
    if (v7 != NULL) {
        v7->f0x0_32 = v7->f0x0_32 - 1;
        if ((int32_t)v7->f0x0_32 <= 0) {
            sub_1413ca3e0(v7);
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
        }
    }
    class_14201a638__ctor_2(a1); return;
}
