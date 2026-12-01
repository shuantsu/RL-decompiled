/* sub_14125d9d0 @ 0x14125d9d0
 * source (likely, from 1 reporter call): crypto\ec\ec_ameth.c:466
 * contains code of (likely; no name: none is this function's alone): ec_pkey_param_check (crypto\ec\ec_ameth.c:466)
 * 88 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d9d5 __chkstk
 *   0x14125d9ea sub_1411f1920
 *   0x14125da02 sub_1411f1a40
 *   0x14125da11 sub_1411f1b40
 * tail calls:
 *   EC_GROUP_check
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8faf8 "ec_pkey_param_check"
 * interface:
 *   signature: i32@rax sub_14125d9d0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125d9d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d9d0_0) == 40, "");

struct s_14125d9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412a8860_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d9d0_32) == 32, "");

struct s_1412a8860_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d9d0 sub_14125d9d0 (88 bytes)
// likely: the result (heuristic)
int32_t sub_14125d9d0(struct s_14125d9d0_0 *a1)
{
    struct s_1412a8860_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)(a1->f0x20_64 + 24);
    if (v1 != NULL) {
        return EC_GROUP_check(v1, 0);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_ameth.c", 466, "ec_pkey_param_check");
    sub_1411f1b40(16, 124, 0) /* likely */;
    return 0;
}
