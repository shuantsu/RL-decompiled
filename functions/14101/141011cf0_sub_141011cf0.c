/* sub_141011cf0 @ 0x141011cf0
 * 126 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141011d2a void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141011cf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141011cf0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[23];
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
_Static_assert(sizeof(struct s_141011cf0_1) == 40, "");

struct s_141011cf0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141011cf0_0) == 40, "");

// 0x141011cf0 sub_141011cf0 (126 bytes)
// likely: that there is no result (heuristic)
void sub_141011cf0(struct s_141011cf0_0 *a1, struct s_141011cf0_1 *a2)
{
    void *v1;

    a1->f0x0_8 = a2->f0x0_8;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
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
    return;
}
