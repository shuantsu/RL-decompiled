/* sub_1404343a0 @ 0x1404343a0
 * 219 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140434455 InitializeCriticalSection (import)
 *   0x140434467 SetCriticalSectionSpinCount (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 * interface:
 *   signature: i64@rax sub_1404343a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1404343a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[96];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[192];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_0) == 456, "");

// 0x1404343a0 sub_1404343a0 (219 bytes)
// likely: the result (heuristic)
struct s_1404343a0_0 *sub_1404343a0(struct s_1404343a0_0 *a1)
{
    void *v1;
    int32_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
    v1 = (void *)a1 + 456;
    v2 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
    a1->f0x5c_32 = ((v2 >> 31) & v2) + 65535;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_64 = (uint64_t)&g_141a68380;
    InitializeCriticalSection(v1, (uint32_t)v2, 0) /* likely */;
    SetCriticalSectionSpinCount(v1, 4000) /* likely */;
    return a1;
}
