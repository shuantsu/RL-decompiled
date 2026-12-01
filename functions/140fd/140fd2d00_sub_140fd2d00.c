/* sub_140fd2d00 @ 0x140fd2d00
 * 183 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2d12 sub_140fa1a10
 *   0x140fd2d48 sub_140fa1a10
 *   0x140fd2d87 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd2d9e void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd2d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1890_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fd2d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2d00_0) == 120, "");

// 0x140fd2d00 sub_140fd2d00 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2d00(struct s_140fd2d00_0 *a1)
{
    sub_140fa1a10(a1);
    a1->f0xc_64 = 43;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_32 = 0x3f800000;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_32 = 1;
    sub_140fa1a10((void *)a1 + 48);
    a1->f0x30_64 = 0;
    a1->f0x3c_64 = 43;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_32 = 0x3f800000;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x5c_32 = 1;
    if (a1->f0x68_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x68_64 = 0;
    }
    if (a1->f0x70_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x70_64 = 0;
    }
    return;
}
