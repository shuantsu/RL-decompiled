/* sub_14131c510 @ 0x14131c510
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\ec_kmgmt.c:1022
 * contains code of (likely; no name: none is this function's alone): ec_gen_set_group (providers\implementations\keymgmt\ec_kmgmt.c:1022)
 * 166 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131c51b __chkstk
 *   0x14131c529 sub_14028edf0
 *   0x14131c53f sub_1402790a0
 *   0x14131c54c sub_141224940
 *   0x14131c559 sub_1411f1920
 *   0x14131c571 sub_1411f1a40
 *   0x14131c581 sub_1411f1b40
 *   0x14131c59a sub_1412249b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 *   0x141ff2208 "ec_gen_set_group"
 * interface:
 *   signature: i32@rax sub_14131c510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131c510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141224650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c510_0) == 136, "");

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

struct s_141224650_0; /* likely: accessed elsewhere (types.h) */

// 0x14131c510 sub_14131c510 (166 bytes)
// likely: the result (heuristic)
int32_t sub_14131c510(struct s_14131c510_0 *a1, struct s_1402790a0_0 *a2)
{
    struct s_141224940_0 *v1;
    struct s_141224650_0 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141224940_0 *)sub_1402790a0(a2);
    if (v1 != NULL) {
        v2 = (struct s_141224650_0 *)sub_141224940(v1);
        if (v2 != NULL) {
            sub_1412249b0(a1->f0x80_64);
            a1->f0x80_64 = (uint64_t)v2;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\ec_kmgmt.c", 1022, "ec_gen_set_group");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 57), 176, 0) /* likely */;
    }
    return 0;
}
