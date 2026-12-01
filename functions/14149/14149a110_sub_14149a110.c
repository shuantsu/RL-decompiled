/* sub_14149a110 @ 0x14149a110
 * 124 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a14a sub_14135f700
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14149a110(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a110_0) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14149a110 sub_14149a110 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14149a110(struct s_14149a110_0 *a1)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_14135f700_0 *v3;

    v1 = a1->f0x0_64;
    if (v1 < 3) {
        v2 = (void *)a1 + 8;
    } else {
        v2 = (void *)a1->f0x8_64;
    }
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 + 8;
        v1 = v1 - 1;
    }
    if (a1->f0x0_64 < 3) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, a1->f0x8_64) /* likely */; return;
}
