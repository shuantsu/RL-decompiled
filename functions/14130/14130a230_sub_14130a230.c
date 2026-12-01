/* sub_14130a230 @ 0x14130a230
 * source (likely, from 1 reporter call): providers\implementations\macs\gmac_prov.c:54
 * 67 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a23b __chkstk
 *   0x14130a24a sub_1411f5350
 *   0x14130a253 sub_14133c240
 *   0x14130a268 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9568 "providers\\implementations\\macs\\gmac_prov.c"
 * interface:
 *   signature: void sub_14130a230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f54b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a230_0) == 16, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130a230 sub_14130a230 (67 bytes)
// likely: that there is no result (heuristic)
void sub_14130a230(struct s_14130a230_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411f5350(a1->f0x8_64);
        sub_14133c240((void *)a1 + 16);
        sub_1411e1720();
    }
    return;
}
