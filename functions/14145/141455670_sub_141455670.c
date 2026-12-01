/* sub_141455670 @ 0x141455670
 * 120 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455683 sub_1413f1220
 *   0x1414556bf sub_1413b1650
 *   0x1414556d1 (indirect)
 * tail calls:
 *   sub_141455490
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141455670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_141455670_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455670_1) == 4, "");

// 0x141455670 sub_141455670 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141455670(struct class_142016550 *a1, struct s_141455670_1 *a2)
{
    struct s_141455670_1 *v1;
    uint32_t v2;
    void *v3;

    if (sub_1413f1220(a2) != 0) {
        sub_141455490(a1, a2); return;
    }
    if (a2 != NULL) {
        a2->f0x0_32 = a2->f0x0_32 + 1;
    }
    v1 = (struct s_141455670_1 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413b1650(v1);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    a1->f0x38_64 = (uint64_t)a2;
    return;
}
