/* sub_140fbff00 @ 0x140fbff00
 * 96 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbff2e InitializeCriticalSection (import)
 *   0x140fbff38 InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fbff00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbff00_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140fbff00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[87];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbff00_0) == 160, "");

// 0x140fbff00 sub_140fbff00 (96 bytes)
// likely: the result (heuristic)
struct s_140fbff00_0 *sub_140fbff00(struct s_140fbff00_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_8 = 0;
    InitializeCriticalSection((void *)a1 + 56) /* likely */;
    InitializeCriticalSection((void *)a1 + 96) /* likely */;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    return a1;
}
