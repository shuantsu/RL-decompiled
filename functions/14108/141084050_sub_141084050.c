/* sub_141084050 @ 0x141084050
 * 166 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108406e sub_141084880
 *   0x14108407c void AK::MemoryMgr::Free(int, void*)
 *   0x141084099 void AK::MemoryMgr::Free(int, void*)
 *   0x1410840af sub_141084880
 *   0x1410840bd void AK::MemoryMgr::Free(int, void*)
 *   0x1410840da void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141084050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084050_0) == 64, "");

// 0x141084050 sub_141084050 (166 bytes)
// likely: that there is no result (heuristic)
void sub_141084050(struct s_141084050_0 *a1)
{
    if (a1->f0x30_64 != 0) {
        sub_141084880((void *)a1 + 48);
        AK__MemoryMgr__Free(9) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x3c_32 = 0;
    }
    if (a1->f0x20_64 != 0) {
        a1->f0x28_32 = 0;
        AK__MemoryMgr__Free(9) /* likely */;
        a1->f0x20_64 = 0;
        a1->f0x2c_32 = 0;
    }
    if (a1->f0x30_64 != 0) {
        sub_141084880((void *)a1 + 48);
        AK__MemoryMgr__Free(9) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x3c_32 = 0;
    }
    if (a1->f0x20_64 != 0) {
        a1->f0x28_32 = 0;
        AK__MemoryMgr__Free(9) /* likely */;
        a1->f0x20_64 = 0;
        a1->f0x2c_32 = 0;
    }
    return;
}
