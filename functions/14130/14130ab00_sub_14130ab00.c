/* sub_14130ab00 @ 0x14130ab00
 * source (likely, from 2 reporter calls): providers\implementations\macs\hmac_prov.c:97-98
 * 93 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ab0b __chkstk
 *   0x14130ab1a sub_141228fc0
 *   0x14130ab23 sub_14133c460
 *   0x14130ab3d sub_1411ee570
 *   0x14130ab52 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9828 "providers\\implementations\\macs\\hmac_prov.c"
 * interface:
 *   signature: void sub_14130ab00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130ab00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141228fc0_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1411eec60_0 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ab00_0) == 56, "");

struct s_141228fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x14130ab00 sub_14130ab00 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14130ab00(struct s_14130ab00_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141228fc0(a1->f0x8_64);
        sub_14133c460((void *)a1 + 16);
        sub_1411ee570(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\macs\\hmac_prov.c", 97) /* likely */;
        sub_1411e1720();
    }
    return;
}
