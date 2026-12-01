/* sub_140fdf540 @ 0x140fdf540
 * 20 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fdf540(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdf520_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fdf540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf540_0) == 16, "");

// 0x140fdf540 sub_140fdf540 (20 bytes)
void sub_140fdf540(struct s_140fdf540_0 *a1)
{
    if (a1->f0x8_64 == 0) {
        return;
    }
    AK__MemoryMgr__Free(1) /* likely */; return;
}
