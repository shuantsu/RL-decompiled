/* sub_140312cc0 @ 0x140312cc0
 * 88 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140312ce9 sub_140ddc960
 *   0x140312cfb (indirect)
 * tail calls:
 *   sub_140312e90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140312cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140312cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312cc0_0) == 76, "");

// 0x140312cc0 sub_140312cc0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_140312cc0(struct s_140312cc0_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x48_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_140312e90(a1); return;
}
