/* sub_141219210 @ 0x141219210
 * source (likely, from 1 reporter call): crypto\evp\pmeth_lib.c:461
 * 47 bytes, 5 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121921a __chkstk
 *   0x141219235 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 * interface:
 *   signature: void sub_141219210(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141219210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219210_0) == 5, "");

// 0x141219210 sub_141219210 (47 bytes)
// likely: that there is no result (heuristic)
void sub_141219210(struct s_141219210_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if ((a1->f0x4_8 & 1) != 0) {
            sub_1411e1720();
        }
    }
    return;
}
