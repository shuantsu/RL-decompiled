/* sub_140cde6a0 @ 0x140cde6a0
 * 136 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde6c0 (indirect)
 *   0x140cde6c7 sub_141377860
 *   0x140cde6d6 sub_14138d280
 *   0x140cde6e5 sub_14137b5a0
 *   0x140cde6fb sub_140324820
 *   0x140cde715 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * interface:
 *   signature: i64@rax sub_140cde6a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cde6a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x40_64; /* struct s_14138d280_0 * */
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde6a0_0) == 168, "");

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cde6a0 sub_140cde6a0 (136 bytes)
// likely: the result (heuristic)
struct s_140cde6a0_0 *sub_140cde6a0(struct s_140cde6a0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_14138d280_0 *v2;
    struct s_14137b5a0_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1424f2850;
    VCALL(v1, 2)(v1, a1->f0xa0_64) /* likely */;
    sub_141377860((void *)a1 + 72);
    v2 = (struct s_14138d280_0 *)a1->f0x40_64;
    if (v2 != NULL) {
        sub_14138d280(v2);
    }
    v3 = (struct s_14137b5a0_0 *)a1->f0x38_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
