/* sub_14124e3f0 @ 0x14124e3f0
 * source (likely, from 1 reporter call): crypto\evp\keymgmt_lib.c:482
 * contains code of (likely; no name: none is this function's alone): evp_keymgmt_util_copy (crypto\evp\keymgmt_lib.c:482)
 * 348 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e409 __chkstk
 *   0x14124e462 sub_141217ab0
 *   0x14124e477 sub_14028ee20
 *   0x14124e482 sub_141217a40
 *   0x14124e4b6 sub_141217ae0
 *   0x14124e4d9 sub_1411fb910
 *   0x14124e4e8 sub_141217b70
 *   0x14124e4f6 sub_14124e220
 *   0x14124e502 sub_1411f1920
 *   0x14124e51a sub_1411f1a40
 *   0x14124e529 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 *   0x141f8ad80 "evp_keymgmt_util_copy"
 * interface:
 *   signature: i32@rax sub_14124e3f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14124e3f0_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e3f0_0) == 112, "");

struct s_14124e3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14124e3f0_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e3f0_1) == 112, "");

struct s_14124e3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e3f0_32) == 224, "");

// 0x14124e3f0 sub_14124e3f0 (348 bytes)
// likely: the result (heuristic)
int32_t sub_14124e3f0(struct s_14124e3f0_0 *a1, struct s_14124e3f0_1 *a2, uint64_t a3)
{
    struct s_14124e3f0_32 *v1, *v4, *v6;
    uint64_t v2, v3, v5, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    __chkstk();
    v1 = (struct s_14124e3f0_32 *)a1->f0x60_64;
    v2 = a1->f0x68_64;
    if (a2 == NULL) {
        return 0;
    }
    v3 = a2->f0x68_64;
    if (v3 == 0) {
        return 0;
    }
    if (v1 != NULL) {
        v4 = (struct s_14124e3f0_32 *)a2->f0x60_64;
    } else {
        v1 = (struct s_14124e3f0_32 *)a2->f0x60_64;
        v4 = v1;
    }
    if (v1 != v4 || v1->f0xd8_64 == 0 || v2 != 0) {
        if ((uint32_t)sub_141217a40(v1, sub_14028ee20(v4)) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\keymgmt_lib.c", 482, "evp_keymgmt_util_copy");
            sub_1411f1b40(6, 101, 0) /* likely */;
            return 0;
        }
        v5 = a2->f0x68_64;
        v6 = (struct s_14124e3f0_32 *)a2->f0x60_64;
        local_38 = (uint64_t)v1;
        local_30 = v2;
        local_28 = a3;
        if ((uint32_t)sub_141217ae0(v6, v5, (uint32_t)a3, sub_14124ed60, &local_38) /* likely */ == 0) {
            return 0;
        }
        if (v2 != 0) {
            v7 = 0;
        } else {
            v7 = local_30;
            v2 = v7;
        }
    } else {
        v7 = sub_141217ab0(v1, v3, a3) /* likely */;
        if (v7 == 0) {
            return 0;
        }
        v2 = v7;
    }
    if (a1->f0x60_64 == 0) {
        if ((uint32_t)sub_1411fb910(a1, v1) == 0) {
            sub_141217b70(v1, v7) /* likely */;
            return 0;
        }
    }
    a1->f0x68_64 = v2;
    sub_14124e220(a1);
    return 1;
}
