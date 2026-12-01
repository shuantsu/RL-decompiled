/* sub_141309d30 @ 0x141309d30
 * source (likely, from 1 reporter call): providers\implementations\macs\cmac_prov.c:76
 * 67 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309d3b __chkstk
 *   0x141309d4a sub_141344790
 *   0x141309d53 sub_14133c240
 *   0x141309d68 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9370 "providers\\implementations\\macs\\cmac_prov.c"
 * interface:
 *   signature: void sub_141309d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141309d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141344790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309d30_0) == 16, "");

struct s_141344790_0; /* likely: accessed elsewhere (types.h) */

// 0x141309d30 sub_141309d30 (67 bytes)
// likely: that there is no result (heuristic)
void sub_141309d30(struct s_141309d30_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141344790(a1->f0x8_64);
        sub_14133c240((void *)a1 + 16);
        sub_1411e1720();
    }
    return;
}
