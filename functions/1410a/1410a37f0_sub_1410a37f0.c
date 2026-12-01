/* sub_1410a37f0 @ 0x1410a37f0
 * 105 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3828 (indirect)
 *   0x1410a383e void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a37f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a11c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410a37f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a37f0_0) == 16, "");

// 0x1410a37f0 sub_1410a37f0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1410a37f0(struct s_1410a37f0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)a1->f0x8_32 * 80 + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        VCALL(v1, 2)(v1, 0) /* likely */;
        v1 = v1 + 80;
    }
    a1->f0x8_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}
