/* sub_14124ed60 @ 0x14124ed60
 * source (likely, from 1 reporter call): crypto\evp\keymgmt_lib.c
 * contains code of (likely; no name: none is this function's alone): evp_keymgmt_util_try_import (crypto\evp\keymgmt_lib.c)
 * 215 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ed70 __chkstk
 *   0x14124ed8c sub_141217e00
 *   0x14124ed9a sub_1411f1920
 *   0x14124edb0 sub_1411f1a40
 *   0x14124edc0 sub_1411f1b40
 *   0x14124edef sub_141217d40
 *   0x14124ee03 sub_141217b70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ace8 "evp_keymgmt_util_try_import"
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 * interface:
 *   signature: i32@rax sub_14124ed60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124ed60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217b70_0 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ed60_1) == 20, "");

struct s_141217b70_0; /* likely: accessed elsewhere (types.h) */

// 0x14124ed60 sub_14124ed60 (215 bytes)
// likely: the result (heuristic)
int32_t sub_14124ed60(void *a1, struct s_14124ed60_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        v2 = 0;
    } else {
        v1 = sub_141217e00(a2->f0x0_64);
        a2->f0x8_64 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\keymgmt_lib.c", 37, "evp_keymgmt_util_try_import");
            sub_1411f1b40(6, 0xc0100, 0) /* likely */;
            return 0;
        }
        v2 = 1;
    }
    if (*(uint64_u *)a1 == 0) {
        return 1;
    }
    if ((uint32_t)sub_141217d40(a2->f0x0_64, v1, a2->f0x10_32, a1) /* likely */ == 0) {
        if (v2 != 0) {
            sub_141217b70(a2->f0x0_64, a2->f0x8_64) /* likely */;
            a2->f0x8_64 = 0;
        }
        return 0;
    }
    return 1;
}
