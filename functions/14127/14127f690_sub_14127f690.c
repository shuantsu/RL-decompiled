/* sub_14127f690 @ 0x14127f690
 * source (likely, from 1 reporter call): crypto\bn\bn_mod.c:298
 * contains code of (likely; no name: none is this function's alone): BN_mod_lshift_quick (crypto\bn\bn_mod.c:298)
 * 241 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f6a5 __chkstk
 *   0x14127f6bb sub_1412141c0
 *   0x14127f6d3 sub_141214820
 *   0x14127f6dd sub_141214820
 *   0x14127f6fa sub_141247ab0
 *   0x14127f707 sub_141247c40
 *   0x14127f718 sub_141213fa0
 *   0x14127f72a sub_14126f5b0
 *   0x14127f751 sub_1411f1920
 *   0x14127f769 sub_1411f1a40
 *   0x14127f778 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d6e8 "crypto\\bn\\bn_mod.c"
 *   0x141f9d718 "BN_mod_lshift_quick"
 * interface:
 *   signature: i32@rax sub_14127f690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127f690 sub_14127f690 (241 bytes)
// likely: the result (heuristic)
int32_t sub_14127f690(struct s_141213fa0_0 *a1, struct s_1412141c0_1 *a2, int32_t a3, struct s_141213fa0_1 *a4)
{
    int32_t v1, v3, v4;
    uint64_t v2;

    __chkstk();
    if ((void *)a1 != a2) {
        if (sub_1412141c0(a1, a2) == 0) {
            return 0;
        }
    }
    if (a3 < 1) {
        return 1;
    }
    v1 = a3;
    for (;;) {
        v2 = sub_141214820(a1);
        v3 = (uint32_t)sub_141214820(a4) - (uint32_t)v2;
        if (v3 < 0) break;
        v4 = v3 <= v1 ? v3 : v1;
        if (v4 == 0) {
            if ((uint32_t)sub_141247c40(a1, a1) == 0) {
                return 0;
            }
            v1 = v1 - 1;
        } else {
            if ((uint32_t)sub_141247ab0(a1, a1, (uint32_t)v4) == 0) {
                return 0;
            }
            v1 = v1 - v4;
        }
        if ((int32_t)sub_141213fa0(a1, a4) >= 0) {
            if ((uint32_t)sub_14126f5b0(a1, a1, a4) == 0) {
                return 0;
            }
        }
        if (v1 <= 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_mod.c", 298, "BN_mod_lshift_quick");
    sub_1411f1b40(3, 110, 0) /* likely */;
    return 0;
}
