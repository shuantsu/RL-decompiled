/* sub_141039100 @ 0x141039100
 * 187 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039139 void AK::MemoryMgr::Free(int, void*)
 *   0x14103914f sub_14103edb0
 *   0x14103915d void AK::MemoryMgr::Free(int, void*)
 *   0x141039175 sub_14105d150
 *   0x141039182 void AK::MemoryMgr::Free(int, void*)
 *   0x1410391ad sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_141039100(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141039100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141039100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039100_0) == 16, "");

struct s_141039100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039100_32) == 32, "");

// 0x141039100 sub_141039100 (187 bytes)
// likely: the result (heuristic)
struct s_141039100_0 *sub_141039100(struct s_141039100_0 *a1, uint8_t a2)
{
    struct s_141039100_32 *v1;

    v1 = (struct s_141039100_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x0_64 != 0) {
            v1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x0_64 = 0;
            v1->f0xc_32 = 0;
        }
        if (v1->f0x10_64 != 0) {
            sub_14103edb0((void *)v1 + 16);
            AK__MemoryMgr__Free(5) /* likely */;
            v1->f0x10_64 = 0;
            v1->f0x1c_32 = 0;
        }
        sub_14105d150((void *)v1 + 32, &g_14238fea0);
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x8_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
