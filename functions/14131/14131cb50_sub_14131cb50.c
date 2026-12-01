/* sub_14131cb50 @ 0x14131cb50
 * source (likely, from 7 reporter calls): providers\implementations\keymgmt\ec_kmgmt.c:1338-1344
 * 242 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131cb5f __chkstk
 *   0x14131cb71 sub_1412249b0
 *   0x14131cb7a sub_141214310
 *   0x14131cb83 sub_141214310
 *   0x14131cb8c sub_141214310
 *   0x14131cb95 sub_141214310
 *   0x14131cb9e sub_141214310
 *   0x14131cbb4 sub_1411e1720
 *   0x14131cbca sub_1411e1720
 *   0x14131cbe0 sub_1411e1720
 *   0x14131cbf6 sub_1411e1720
 *   0x14131cc0c sub_1411e1720
 *   0x14131cc22 sub_1411e1720
 *   0x14131cc37 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 * interface:
 *   signature: void sub_14131cb50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131cb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141214310_0 * */
    uint64_t f0x38_64; /* struct s_141214310_0 * */
    uint64_t f0x40_64; /* struct s_141214310_0 * */
    uint64_t f0x48_64; /* struct s_141214310_0 * */
    uint64_t f0x50_64; /* struct s_141214310_0 * */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_1412249b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131cb50_0) == 136, "");

struct s_1412249b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14131cb50 sub_14131cb50 (242 bytes)
// likely: that there is no result (heuristic)
void sub_14131cb50(struct s_14131cb50_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1412249b0(a1->f0x80_64);
        sub_141214310(a1->f0x30_64);
        sub_141214310(a1->f0x38_64);
        sub_141214310(a1->f0x40_64);
        sub_141214310(a1->f0x48_64);
        sub_141214310(a1->f0x50_64);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
