/* sub_14131f280 @ 0x14131f280
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c:98-102
 * 129 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f28b __chkstk
 *   0x14131f2ba sub_1411ee570
 *   0x14131f2d0 sub_1411e1720
 *   0x14131f2d9 sub_14133c240
 *   0x14131f2e1 sub_1411ecb70
 *   0x14131f2f6 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 * interface:
 *   signature: void sub_14131f280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f280_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131f280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411eec60_0 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f280_0) == 72, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x14131f280 sub_14131f280 (129 bytes)
// likely: that there is no result (heuristic)
void sub_14131f280(struct s_14131f280_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x10_32;
        a1->f0x10_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411ee570(a1->f0x18_64, a1->f0x20_64, "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 98) /* likely */;
            sub_1411e1720();
            sub_14133c240((void *)a1 + 40);
            sub_1411ecb70(a1->f0x0_64);
            sub_1411e1720();
        }
    }
    return;
}
