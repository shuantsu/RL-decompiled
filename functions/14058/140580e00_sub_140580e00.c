/* sub_140580e00 @ 0x140580e00
 * 79 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14057bc40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140580e00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140580e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1116];
    uint32_t f0x45c_32;
    uint32_t f0x460_32;
    uint8_t _pad_0x464[4];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint8_t _pad_0x470[88];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580e00_0) == 1228, "");

// 0x140580e00 sub_140580e00 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140580e00(struct s_140580e00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1->f0x4c8_32 != 0) {
        return;
    }
    if (a1->f0x45c_32 != a2 || a1->f0x460_32 != a3 || a1->f0x468_32 != a4 || a1->f0x46c_32 != v1) {
        a1->f0x45c_32 = a2;
        a1->f0x460_32 = a3;
        a1->f0x468_32 = a4;
        a1->f0x46c_32 = v1;
        sub_14057bc40(a1); return;
    }
    return;
}
