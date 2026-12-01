/* sub_140fd2a80 @ 0x140fd2a80
 * 102 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2ab3 sub_140fcfb40
 *   0x140fd2acb void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd2a80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce730_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fd2a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fcfb40_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2a80_0) == 16, "");

struct s_140fcfb40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd2a80 sub_140fd2a80 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2a80(struct s_140fd2a80_0 *a1)
{
    struct s_140fcfb40_0 *v1;
    uint64_t v2;

    v1 = (struct s_140fcfb40_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)a1->f0x8_32 << 5) + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        sub_140fcfb40(v1);
        v1 = (void *)v1 + 32;
    }
    a1->f0x8_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}
