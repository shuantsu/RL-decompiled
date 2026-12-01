/* sub_14124e0c0 @ 0x14124e0c0
 * source (likely, from 1 reporter call): crypto\evp\keymgmt_lib.c:65
 * contains code of (likely; no name: none is this function's alone): evp_keymgmt_util_assign_pkey (crypto\evp\keymgmt_lib.c:65)
 * 136 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e0cb __chkstk
 *   0x14124e0e8 sub_1411fb910
 *   0x14124e0f8 sub_14124e220
 *   0x14124e10d sub_1411f1920
 *   0x14124e125 sub_1411f1a40
 *   0x14124e136 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 *   0x141f8ad28 "evp_keymgmt_util_assign_pkey"
 * interface:
 *   signature: i32@rax sub_14124e0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e0c0_0) == 112, "");

struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e0c0 sub_14124e0c0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_14124e0c0(struct s_14124e0c0_0 *a1, struct s_141217a70_0 *a2, uint64_t a3)
{
    __chkstk();
    if (a1 != NULL && a2 != NULL && a3 != 0) {
        if ((uint32_t)sub_1411fb910(a1, a2) != 0) {
            a1->f0x68_64 = a3;
            sub_14124e220(a1);
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\keymgmt_lib.c", 65, "evp_keymgmt_util_assign_pkey");
    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
    return 0;
}
