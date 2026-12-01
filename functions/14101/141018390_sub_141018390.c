/* sub_141018390 @ 0x141018390
 * 143 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410183ad sub_141014a10
 *   0x1410183b5 sub_141017e00
 *   0x1410183bd sub_14100b800
 *   0x1410183de void AK::MemoryMgr::Free(int, void*)
 *   0x1410183fe void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141018390(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141017e00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141018390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141014a10_0 * */
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[32];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018390_0) == 196, "");

struct s_141014a10_0; /* likely: accessed elsewhere (types.h) */

// 0x141018390 sub_141018390 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141018390(struct s_141018390_0 *a1)
{
    if ((int32_t)a1->f0xbc_32 >= 1) {
        sub_141014a10(a1->f0x68_64, a1);
    }
    sub_141017e00(a1);
    sub_14100b800(a1);
    a1->f0x98_32 = 0;
    if (a1->f0x80_64 != 0) {
        a1->f0x88_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x80_64 = 0;
        a1->f0x8c_32 = 0;
    }
    if (a1->f0x70_64 != 0) {
        a1->f0x78_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x70_64 = 0;
        a1->f0x7c_32 = 0;
    }
    a1->f0xc0_32 = 4;
    return;
}
