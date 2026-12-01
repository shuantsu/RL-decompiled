/* sub_14101e170 @ 0x14101e170
 * 127 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101e1a8 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101e170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e170_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint32_t f0x2_32;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e170_1) == 24, "");

struct s_14101e170_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint32_t f0x2_32;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e170_0) == 24, "");

// 0x14101e170 sub_14101e170 (127 bytes)
// likely: the result (heuristic)
struct s_14101e170_0 *sub_14101e170(struct s_14101e170_0 *a1, struct s_14101e170_1 *a2)
{
    void *v1;

    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x2_32 = a2->f0x2_32;
    if (a1->f0x8_64 == 0) {
        v1 = (void *)a1 + 20;
    } else {
        a1->f0x10_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
        v1 = (void *)a1 + 20;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    *(uint32_u *)v1 = a2->f0x14_32;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return a1;
}
