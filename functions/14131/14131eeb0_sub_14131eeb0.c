/* sub_14131eeb0 @ 0x14131eeb0
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\mac_legacy_kmgmt.c:452
 * contains code of (likely; no name: none is this function's alone): cmac_gen_set_params (providers\implementations\keymgmt\mac_legacy_kmgmt.c:452, in 2 functions)
 * 128 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131eebb __chkstk
 *   0x14131eec9 mac_gen_set_params
 *   0x14131eedc sub_14133c120
 *   0x14131eee5 sub_1411f1920
 *   0x14131eefd sub_1411f1a40
 *   0x14131ef0e sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 *   0x141ff27f8 "cmac_gen_set_params"
 * interface:
 *   signature: i32@rax sub_14131eeb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131eeb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131eeb0_0) == 8, "");

// 0x14131eeb0 sub_14131eeb0 (128 bytes)
// likely: the result (heuristic)
int32_t sub_14131eeb0(struct s_14131eeb0_0 *a1, void *a2)
{
    __chkstk();
    if ((uint32_t)mac_gen_set_params(a1, a2) != 0) {
        if ((uint32_t)sub_14133c120((void *)a1 + 32, a2, a1->f0x0_64) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 452, "cmac_gen_set_params");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
    }
    return 0;
}
