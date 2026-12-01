/* sub_1418d1030 @ 0x1418d1030
 * 144 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d106d (indirect)
 *   0x1418d109c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418d1030(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418cb380_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

struct s_1418d1030_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418d1030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1030_2) == 16, "");

struct s_1418d1030_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_4627 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1030_32) == 16, "");

// 0x1418d1030 sub_1418d1030 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1418d1030(uint64_t a1, struct class_142082ee0 *a2, struct s_1418d1030_2 *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_1418d1030_32 *v5;

    v1 = a3->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a3->f0x0_64;
        v3 = *(ptr_u *)v2;
        if (a2->f0x98_8 == 0) {
            VTCALL(v3, 131)(v2, v1) /* likely */;
            a3->f0x8_64 = 0;
            return;
        }
        VTCALL(v3, 132)(v2, v1, (void *)a2 + 76) /* likely */; return;
    }
    if (a2->f0x98_8 != 0) {
        v4 = (void *)a3->f0x0_64;
        v5 = (struct s_1418d1030_32 *)VCALL(v4, 130)(v4, (void *)a2 + 76, 1) /* likely */;
        a3->f0x8_64 = (uint64_t)v5;
        if (v5 != NULL) {
            v5->f0x0_32 = 2;
            v5->f0x8_64 = (uint64_t)a2;
        }
    }
    return;
}
