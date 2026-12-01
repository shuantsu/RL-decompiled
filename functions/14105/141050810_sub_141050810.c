/* sub_141050810 @ 0x141050810
 * 174 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105082f void AK::MemoryMgr::Free(int, void*)
 *   0x141050866 void AK::MemoryMgr::Free(int, void*)
 *   0x141050876 void AK::MemoryMgr::Free(int, void*)
 *   0x1410508a1 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141050810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141050810_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141050810_32 * */
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[72];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050810_0) == 152, "");

struct s_141050810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050810_32) == 18, "");

// 0x141050810 sub_141050810 (174 bytes)
// likely: that there is no result (heuristic)
void sub_141050810(struct s_141050810_0 *a1)
{
    struct s_141050810_32 *v1;
    uint16_t v2;

    a1->f0x0_32 = 0;
    if (a1->f0x30_64 != 0) {
        a1->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x3c_32 = 0;
    }
    if ((a1->f0x28_8 & 2) != 0) {
        v1 = (struct s_141050810_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = v1->f0x10_16;
            if (v2 != 1) {
                v1->f0x10_16 = v2 - 1;
            } else {
                if (v1->f0x0_64 != 0) {
                    v1->f0x8_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v1->f0x0_64 = 0;
                    v1->f0xc_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
        }
        a1->f0x10_64 = 0;
    }
    if (a1->f0x88_64 != 0) {
        a1->f0x90_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x88_64 = 0;
        a1->f0x94_32 = 0;
    }
    return;
}
