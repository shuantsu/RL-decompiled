/* sub_140fe4300 @ 0x140fe4300
 * 94 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe431b (indirect)
 *   0x140fe4325 (indirect)
 *   0x140fe434a void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe4300(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe4300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4300_0) == 88, "");

// 0x140fe4300 sub_140fe4300 (94 bytes)
// likely: that there is no result (heuristic)
void sub_140fe4300(struct s_140fe4300_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1) /* likely */;
        v2 = (void *)a1->f0x40_64;
        VCALL(v2, 1)(v2) /* likely */;
        a1->f0x40_64 = 0;
    }
    a1->f0x50_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x8_64 = 0;
    v3 = a1->f0x28_64;
    a1->f0x10_64 = 0;
    if (v3 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x28_64 = 0;
    }
    return;
}
