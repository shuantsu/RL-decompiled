/* sub_1414d6bb0 @ 0x1414d6bb0
 * 117 bytes, 10 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6be8 sub_14135f720
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d6bb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d6bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6bb0_0) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d6bb0 sub_1414d6bb0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1414d6bb0(struct s_1414d6bb0_0 *a1)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    struct s_14135f720_0 *v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = a1->f0x0_64;
        if (v3 == 0) {
            return;
        }
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */; return;
    }
    v5 = v1 - 16 + (v2 << 5);
    do {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_14135f720(v6);
        }
        v5 = v5 - 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v3) /* likely */; return;
}
