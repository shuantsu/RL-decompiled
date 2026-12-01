/* sub_14108c430 @ 0x14108c430
 * 118 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108c479 sub_140f9e0e0
 * tail calls:
 *   sub_14108bf00
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519ba8 g_142519ba8 read 8
 * interface:
 *   signature: void sub_14108c430(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108c430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108c430_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c430_32) == 20, "");

// 0x14108c430 sub_14108c430 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14108c430(void *a1)
{
    struct s_14108c430_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_142519ba8;
    for (; v1 != NULL; v1 = v1->f0x0_64) {
        if ((void *)&v1->f0x8_32 == a1) break;
    }
    v2 = v1->f0x10_32 & 0xfffffffd;
    v1->f0x10_32 = v2;
    if (((uint8_t)v2 & 1) != 0) {
        sub_14108bf00(); return;
    }
    v1->f0x10_32 = v2 | 1;
    v3 = v1->f0x8_32;
    sub_140f9e0e0(v3, v1->f0xc_32, 0, 1);
    for (;;) {
        v1 = (struct s_14108c430_32 *)v1->f0x0_64;
        if (v1 == NULL) break;
        if (v1->f0x8_32 == v3) {
            v1->f0x10_32 = v1->f0x10_32 | 1;
        }
    }
    sub_14108bf00(); return;
}
