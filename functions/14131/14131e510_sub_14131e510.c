/* sub_14131e510 @ 0x14131e510
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\kdf_legacy_kmgmt.c
 * 148 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e517 __chkstk
 *   0x14131e522 sub_14028edf0
 *   0x14131e549 sub_1411e1a00
 *   0x14131e556 sub_1411ecba0
 *   0x14131e572 sub_1411e1720
 *   0x14131e587 sub_14122f1d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2280 "providers\\implementations\\keymgmt\\kdf_legacy_kmgmt.c"
 * interface:
 *   signature: i64@rax sub_14131e510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131e510_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e510_16) == 24, "");

// 0x14131e510 sub_14131e510 (148 bytes)
// likely: the result (heuristic)
struct s_14131e510_16 *sub_14131e510(struct s_14122f1d0_0 *a1)
{
    struct s_14131e510_16 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14131e510_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        v1->f0x10_64 = v2;
        if (v2 != 0) {
            v1->f0x0_64 = sub_14122f1d0(a1);
            v1->f0x8_32 = 1;
            return v1;
        }
        sub_1411e1720();
    }
    return NULL;
}
