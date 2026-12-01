/* sub_141022c80 @ 0x141022c80
 * 98 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022c90 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141022c80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141022c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022c80_0) == 40, "");

struct s_141022c80_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022c80_16) == 40, "");

// 0x141022c80 sub_141022c80 (98 bytes)
// likely: the result (heuristic)
struct s_141022c80_16 *sub_141022c80(struct s_141022c80_0 *a1)
{
    struct s_141022c80_16 *v1;

    v1 = (struct s_141022c80_16 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x20_8 = 0;
    v1->f0xc_32 = v1->f0xc_32 & 0xfffff000;
    v1->f0x10_64 = 0;
    v1->f0x0_32 = 0;
    v1->f0x8_32 = 0;
    v1->f0x18_32 = 0xffffffff;
    v1->f0x4_32 = 0xffffffff;
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)((void *)a1 + 16);
    v1->f0x20_64 = a1->f0x20_64;
    return v1;
}
