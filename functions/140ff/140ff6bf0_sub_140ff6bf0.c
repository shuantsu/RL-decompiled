/* sub_140ff6bf0 @ 0x140ff6bf0
 * 111 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6c1f void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff6bf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff6bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6bf0_32) == 20, "");

// 0x140ff6bf0 sub_140ff6bf0 (111 bytes)
// likely: the result (heuristic)
int32_t sub_140ff6bf0(void *a1)
{
    struct s_140ff6bf0_32 *v1;
    uint64_t v2, v3;

    v1 = a1 + 8;
    v2 = 2;
    do {
        v3 = 3;
        do {
            if (v1->f0x0_64 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1->f0xc_8 = 0;
            v1->f0x10_32 = 1;
            v1 = (void *)v1 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = v2 - 1;
    } while (v2 != 0);
    return 1;
}
