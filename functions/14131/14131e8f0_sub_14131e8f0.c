/* sub_14131e8f0 @ 0x14131e8f0
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c:527-529
 * 79 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e8f7 __chkstk
 *   0x14131e917 sub_1411ee570
 *   0x14131e920 sub_14133c240
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 * interface:
 *   signature: void sub_14131e8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131e8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411eec60_0 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e8f0_0) == 32, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x14131e8f0 sub_14131e8f0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_14131e8f0(struct s_14131e8f0_0 *a1)
{
    __chkstk();
    sub_1411ee570(a1->f0x10_64, a1->f0x18_64, "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 527) /* likely */;
    sub_14133c240((void *)a1 + 32);
    sub_1411e1720(); return;
}
