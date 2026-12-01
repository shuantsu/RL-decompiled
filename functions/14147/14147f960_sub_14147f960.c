/* sub_14147f960 @ 0x14147f960
 * 116 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147f998 sub_14135f720
 *   0x14147f9b9 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_14147f960(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14147f200_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14147f960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f960_0) == 24, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14147f960 sub_14147f960 (116 bytes)
// likely: the result (heuristic)
int32_t sub_14147f960(struct s_14147f960_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    struct s_14135f720_0 *v4;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = v2 - 32 + v1 * 40;
    while (v1 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14135f720(v4);
        }
        v3 = v3 - 40;
        v1 = v1 - 1;
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
