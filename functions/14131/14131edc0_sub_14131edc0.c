/* sub_14131edc0 @ 0x14131edc0
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c:411-452
 * contains code of (likely; no name: none is this function's alone): cmac_gen_set_params (providers\implementations\keymgmt\mac_legacy_kmgmt.c:452, in 2 functions)
 * 240 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131edd0 __chkstk
 *   0x14131eddd sub_14122f1d0
 *   0x14131ede5 sub_14028edf0
 *   0x14131ee17 sub_1411e1a00
 *   0x14131ee35 mac_gen_set_params
 *   0x14131ee48 sub_14133c120
 *   0x14131ee51 sub_1411f1920
 *   0x14131ee69 sub_1411f1a40
 *   0x14131ee7a sub_1411f1b40
 *   0x14131ee8f sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 *   0x141ff27f8 "cmac_gen_set_params"
 * interface:
 *   signature: i64@rax sub_14131edc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131edc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131edc0_32) == 12, "");

// 0x14131edc0 sub_14131edc0 (240 bytes)
// likely: the result (heuristic)
uint64_t sub_14131edc0(struct s_14122f1d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_14131edc0_32 *v2;
    bool v3;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v2 = (struct s_14131edc0_32 *)sub_1411e1a00(56);
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x0_64 = v1;
        v2->f0x8_32 = a2;
    }
    if (v3) {
        return (uint64_t)v2;
    }
    if ((uint32_t)mac_gen_set_params(v2, a3) != 0) {
        if ((uint32_t)sub_14133c120((void *)v2 + 32, a3, v2->f0x0_64) != 0) {
            return (uint64_t)v2;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 452, "cmac_gen_set_params");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
    }
    sub_1411e1720();
    return 0;
}
