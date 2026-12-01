/* sub_141814ed0 @ 0x141814ed0
 * 81 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814ee8 QueryPerformanceCounter (import)
 *   0x141814f09 QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141814ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814ed0_0) == 228, "");

// 0x141814ed0 sub_141814ed0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_141814ed0(struct s_141814ed0_0 *a1)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0xc0_32 = 0;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    a1->f0x88_64 = shadow_0;
    a1->f0xe0_32 = 0;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    a1->f0x90_64 = shadow_0;
    return;
}
