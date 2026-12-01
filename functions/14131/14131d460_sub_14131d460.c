/* sub_14131d460 @ 0x14131d460
 * source (likely, from 11 reporter calls): providers\implementations\keymgmt\ec_kmgmt.c:1005-1344
 * contains code of (likely; no name: none is this function's alone): sm2_gen_init (providers\implementations\keymgmt\ec_kmgmt.c:1007)
 * 468 bytes, 14 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d475 __chkstk
 *   0x14131d482 sub_14122f1d0
 *   0x14131d48a sub_14028edf0
 *   0x14131d4ab sub_1411e1a00
 *   0x14131d4cb sub_14131c5c0
 *   0x14131d4e4 sub_1411e1720
 *   0x14131d524 sub_1411edbf0
 *   0x14131d536 sub_1411f1920
 *   0x14131d54e sub_1411f1a40
 *   0x14131d55f sub_1411f1b40
 *   0x14131d56b sub_1412249b0
 *   0x14131d574 sub_141214310
 *   0x14131d57d sub_141214310
 *   0x14131d586 sub_141214310
 *   0x14131d58f sub_141214310
 *   0x14131d598 sub_141214310
 *   0x14131d5ae sub_1411e1720
 *   0x14131d5c4 sub_1411e1720
 *   0x14131d5da sub_1411e1720
 *   0x14131d5f0 sub_1411e1720
 *   0x14131d606 sub_1411e1720
 *   0x14131d61c sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f803b4 "sm2"
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 *   0x141ff21f8 "sm2_gen_init"
 * interface:
 *   signature: i64@rax sub_14131d460(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131d460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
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
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* struct s_1412249b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131d460_32) == 136, "");

struct s_1412249b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14131d460 sub_14131d460 (468 bytes)
// likely: the result (heuristic)
uint64_t sub_14131d460(struct s_14122f1d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    struct s_14131d460_32 *v2;
    bool v3;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() == 0 || ((uint8_t)a2 & 0x87) == 0) {
        return 0;
    }
    v2 = (struct s_14131d460_32 *)sub_1411e1a00(136);
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x0_64 = v1;
        v2->f0x78_32 = a2;
        v2->f0x7c_32 = 0;
    }
    if ((uint32_t)sub_14131c5c0(v2, a3) != 0) {
        if (v3) {
            return 0;
        }
        if (v2->f0x8_64 == 0) {
            v4 = sub_1411edbf0("sm2", "providers\\implementations\\keymgmt\\ec_kmgmt.c", 1005) /* likely */;
            v2->f0x8_64 = v4;
            if (v4 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\keymgmt\\ec_kmgmt.c", 1007, "sm2_gen_init");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_1412249b0(v2->f0x80_64);
                sub_141214310(v2->f0x30_64);
                sub_141214310(v2->f0x38_64);
                sub_141214310(v2->f0x40_64);
                sub_141214310(v2->f0x48_64);
                sub_141214310(v2->f0x50_64);
                sub_1411e1720();
                sub_1411e1720();
                sub_1411e1720();
                sub_1411e1720();
                sub_1411e1720();
                sub_1411e1720();
                sub_1411e1720();
                return 0;
            }
        }
        return (uint64_t)v2;
    }
    sub_1411e1720();
    return 0;
}
