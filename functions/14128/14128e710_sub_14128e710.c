/* sub_14128e710 @ 0x14128e710
 * source (likely, from 1 reporter call): crypto\evp\e_aria.c:76
 * contains code of (likely; no name: none is this function's alone): aria_init_key (crypto\evp\e_aria.c:76)
 * 218 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128e720 __chkstk
 *   0x14128e731 sub_1411f30a0
 *   0x14128e739 sub_1411f3530
 *   0x14128e74c sub_140278d80
 *   0x14128e757 sub_1411f31e0
 *   0x14128e767 sub_1412dead0
 *   0x14128e771 sub_140278d80
 *   0x14128e77c sub_1411f31e0
 *   0x14128e78c sub_1412dedf0
 *   0x14128e795 sub_1411f1920
 *   0x14128e7ad sub_1411f1a40
 *   0x14128e7be sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa75d8 "aria_init_key"
 *   0x141fa75e8 "crypto\\evp\\e_aria.c"
 * interface:
 *   signature: i32@rax sub_14128e710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1412dead0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412dedf0_2; /* likely: accessed elsewhere (types.h) */

// 0x14128e710 sub_14128e710 (218 bytes)
// likely: the result (heuristic)
int32_t sub_14128e710(struct s_140278d80_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    struct s_1412dedf0_2 *v2;
    uint32_t v3, v6;
    struct s_1412dead0_2 *v5;

    __chkstk();
    v1 = sub_1411f3530(sub_1411f30a0(a1));
    if (a4 != 0 || (uint32_t)v1 - 1 > 1) {
        v2 = (struct s_1412dedf0_2 *)sub_140278d80(a1);
        v3 = (uint32_t)sub_1411f31e0(a1) << 3;
        v4 = sub_1412dedf0(a2, v3, v2);
    } else {
        v5 = (struct s_1412dead0_2 *)sub_140278d80(a1);
        v6 = (uint32_t)sub_1411f31e0(a1) << 3;
        v4 = sub_1412dead0(a2, v6, v5);
    }
    if ((int32_t)v4 > -1) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\e_aria.c", 76, "aria_init_key");
    sub_1411f1b40(6, 176, 0) /* likely */;
    return 0;
}
