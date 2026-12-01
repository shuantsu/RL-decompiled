/* sub_14131f510 @ 0x14131f510
 * source (likely, from 1 reporter call): providers\implementations\exchange\dh_exch.c:123
 * contains code of (likely; no name: none is this function's alone): dh_match_params (providers\implementations\exchange\dh_exch.c:123)
 * 235 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f520 __chkstk
 *   0x14131f52e sub_14028edf0
 *   0x14131f559 sub_140279090
 *   0x14131f564 sub_140279090
 *   0x14131f584 sub_141295fa0
 *   0x14131f590 sub_141239440
 *   0x14131f59d sub_141239180
 *   0x14131f5bb sub_1411f1920
 *   0x14131f5d3 sub_1411f1a40
 *   0x14131f5e4 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2b10 "providers\\implementations\\exchange\\dh_exch.c"
 *   0x141ff2b40 "dh_match_params"
 * interface:
 *   signature: i32@rax sub_14131f510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239180_0; /* likely: accessed elsewhere (types.h) */

struct s_14131f510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141239180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f510_0) == 24, "");

struct s_141295fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141295fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14131f510 sub_14131f510 (235 bytes)
// likely: the result (heuristic)
int32_t sub_14131f510(struct s_14131f510_0 *a1, struct s_141239180_0 *a2)
{
    uint64_t v1;
    struct s_141295fa0_0 *v2;
    struct s_141295fa0_1 *v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = (struct s_141295fa0_0 *)sub_140279090(a2);
    v3 = (struct s_141295fa0_1 *)sub_140279090(v1);
    if (v2 != NULL && v3 != NULL) {
        if ((uint32_t)sub_141295fa0(v2, v3, 1) != 0) {
            if ((uint32_t)sub_141239440(a2) == 0) {
                return 0;
            }
            sub_141239180(a1->f0x10_64);
            a1->f0x10_64 = (uint64_t)a2;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\exchange\\dh_exch.c", 123, "dh_match_params");
    sub_1411f1b40(57, 203, 0) /* likely */;
    return 0;
}
