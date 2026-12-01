/* sub_14101dfb0 @ 0x14101dfb0
 * 186 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101dfdb sub_140fb0510
 *   0x14101dfeb void AK::MemoryMgr::Free(int, void*)
 *   0x14101e00a void AK::MemoryMgr::Free(int, void*)
 *   0x14101e013 sub_141020fe0
 *   0x14101e029 void AK::MemoryMgr::Free(int, void*)
 *   0x14101e046 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_141021640
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14101dfb0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101dfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14101dfb0_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dfb0_0) == 136, "");

struct s_14101dfb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dfb0_32) == 48, "");

// 0x14101dfb0 sub_14101dfb0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14101dfb0(struct s_14101dfb0_0 *a1)
{
    struct s_14101dfb0_32 *v1;
    void *v2;

    v1 = (struct s_14101dfb0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140fb0510(*(uint64_u *)&g_pGameSyncMgr, v1->f0x28_64, v1);
        if (v1->f0x8_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_32 = 1;
        AK__MemoryMgr__Free(16) /* likely */;
    }
    v2 = (void *)a1 + 40;
    sub_141020fe0(v2);
    if (a1->f0x78_64 != 0) {
        a1->f0x80_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x78_64 = 0;
        a1->f0x84_32 = 0;
    }
    if (a1->f0x58_64 != 0) {
        a1->f0x60_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x58_64 = 0;
        a1->f0x64_32 = 0;
    }
    sub_141021640(v2); return;
}
