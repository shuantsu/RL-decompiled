/* sub_141312ed0 @ 0x141312ed0
 * source (likely, from 1 reporter call): providers\implementations\kdfs\kbkdf.c:274
 * 131 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312ee0 __chkstk
 *   0x141312f12 sub_1411e1820
 * tail calls:
 *   sub_1412158d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb880 "providers\\implementations\\kdfs\\kbkdf.c"
 * interface:
 *   signature: i32@rax sub_141312ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141312ed0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312ed0_2) == 32, "");

// 0x141312ed0 sub_141312ed0 (131 bytes)
// likely: the result (heuristic)
int32_t sub_141312ed0(void *a1, void *a2, struct s_141312ed0_2 *a3)
{
    __chkstk();
    if (a3->f0x10_64 == 0 || a3->f0x18_64 == 0) {
        return 1;
    }
    sub_1411e1820(*(uint64_u *)a1, *(uint64_u *)a2, "providers\\implementations\\kdfs\\kbkdf.c", 274) /* likely */;
    *(uint64_u *)a1 = 0;
    return sub_1412158d0(a3, a1, 0, a2);
}
