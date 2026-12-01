/* sub_140fb9c20 @ 0x140fb9c20
 * 132 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb9c5d void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fb9c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb9c20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c20_1) == 40, "");

struct s_140fb9c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c20_0) == 40, "");

// 0x140fb9c20 sub_140fb9c20 (132 bytes)
// likely: the result (heuristic)
struct s_140fb9c20_0 *sub_140fb9c20(struct s_140fb9c20_0 *a1, struct s_140fb9c20_1 *a2)
{
    void *v1;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    if (a1->f0x18_64 == 0) {
        v1 = (void *)a1 + 36;
    } else {
        a1->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x24_32 = 0;
        v1 = (void *)a1 + 36;
    }
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    *(uint32_u *)v1 = a2->f0x24_32;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    return a1;
}
