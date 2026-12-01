/* sub_14131c450 @ 0x14131c450
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\ec_kmgmt.c:989
 * 181 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131c460 __chkstk
 *   0x14131c46d sub_14122f1d0
 *   0x14131c475 sub_14028edf0
 *   0x14131c49b sub_1411e1a00
 *   0x14131c4bb sub_14131c5c0
 *   0x14131c4d4 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 * interface:
 *   signature: i64@rax sub_14131c450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131c450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c450_32) == 128, "");

// 0x14131c450 sub_14131c450 (181 bytes)
// likely: the result (heuristic)
uint64_t sub_14131c450(struct s_14122f1d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_14131c450_32 *v2;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() == 0 || ((uint8_t)a2 & 0x87) == 0) {
        return 0;
    }
    v2 = (struct s_14131c450_32 *)sub_1411e1a00(136);
    if (v2 != NULL) {
        v2->f0x0_64 = v1;
        v2->f0x78_32 = a2;
        v2->f0x7c_32 = 0;
    }
    if ((uint32_t)sub_14131c5c0(v2, a3) == 0) {
        sub_1411e1720();
        v2 = NULL;
    }
    return (uint64_t)v2;
}
