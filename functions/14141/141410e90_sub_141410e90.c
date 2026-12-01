/* sub_141410e90 @ 0x141410e90
 * 131 bytes, 12 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141410ec9 sub_14135f700
 *   0x141410ed6 sub_14135f700
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141410e90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141410e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141410e90_0) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141410e90 sub_141410e90 (131 bytes)
// likely: that there is no result (heuristic)
void sub_141410e90(struct s_141410e90_0 *a1)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    struct s_14135f700_0 *v6;
    struct s_14135f700_0 *v7;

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
    v5 = v1 - 16 + v2 * 40;
    do {
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v7 = *(ptr_u *)v5;
        if (v7 != NULL) {
            sub_14135f700(v7);
        }
        v5 = v5 - 40;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v3) /* likely */; return;
}
