/* std::`dynamic atexit destructor for '_Fac_tidy_reg'' @ 0x141a4ab60
 * name: std::`dynamic atexit destructor for '_Fac_tidy_reg'' (library signature, likely: MSVC 14.44 msvcp140.dll); C name std___dynamic_atexit_destructor_for___Fac_tidy_reg__
 * library signature: code
 * 87 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4ab7d sub_1419b6040
 *   0x141a4ab96 sub_1419b6040
 *   0x141a4ab9f free (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425370f0 g_1425370f0 read|write 8
 * interface:
 *   signature: void std___dynamic_atexit_destructor_for___Fac_tidy_reg__()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a4ab60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4ab60_32) == 16, "");

// 0x141a4ab60 std___dynamic_atexit_destructor_for___Fac_tidy_reg__ (87 bytes)
// likely: that there is no result (heuristic)
void std___dynamic_atexit_destructor_for___Fac_tidy_reg__(void)
{
    struct s_141a4ab60_32 *v1;
    void *v2, *v3;

    for (;;) {
        v1 = *(ptr_u *)&g_1425370f0;
        if (v1 == NULL) break;
        v2 = (void *)v1->f0x8_64;
        *(uint64_u *)&g_1425370f0 = v1->f0x0_64;
        v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
        free(v1) /* likely */;
    }
    return;
}
