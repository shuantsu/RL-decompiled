/* sub_141008a90 @ 0x141008a90
 * 238 bytes, 3 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008ac0 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141008a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141008a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[40];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008a90_1) == 168, "");

struct s_141008a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008a90_0) == 168, "");

// 0x141008a90 sub_141008a90 (238 bytes)
// likely: that there is no result (heuristic)
void sub_141008a90(struct s_141008a90_0 *a1, struct s_141008a90_1 *a2)
{
    if (a1->f0x68_64 != 0) {
        a1->f0x70_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x68_64 = 0;
        a1->f0x74_32 = 0;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)&a1->f0x70_32 = *(uint128_u *)&a2->f0x70_32;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    a1->f0xa0_64 = a2->f0xa0_64;
    *(uint128_u *)&a1->f0x68_64 = 0;
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a2->f0x68_64 = 0;
    a2->f0x70_64 = 0;
    return;
}
