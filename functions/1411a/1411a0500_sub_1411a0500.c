/* sub_1411a0500 @ 0x1411a0500
 * 72 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a0505 __chkstk
 * tail calls:
 *   sub_1411c39f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411a0500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[24];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[20];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0500_0) == 128, "");

// 0x1411a0500 sub_1411a0500 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1411a0500(struct s_1411a0500_0 *a1, uint32_t a2)
{
    __chkstk();
    if (a1->f0x64_32 == 0 || a1->f0x48_32 != 1) {
        a1->f0x64_32 = 1;
        a1->f0x48_32 = 1;
        if (a2 != -1 && a1->f0x7c_32 != 1) {
            sub_1411c39f0(a1, 2, a2); return;
        }
    }
    return;
}
